#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
check() {
  local name="$1" input="$2" expected="$3" result
  gcc -std=c11 -Wall -Wextra -Werror -pedantic "programs/$name.c" -o "$tmp/example"
  result="$(printf '%s\n' "$input" | "$tmp/example")"
  if [[ "$result" != *"$expected"* ]]; then
    printf 'FAIL %s expected [%s] got [%s]\n' "$name" "$expected" "$result" >&2
    exit 1
  fi
  echo "PASS $name"
}
check 316_delimiter_balance_checker '{[()]}' 'BALANCED'
check 316_delimiter_balance_checker '([)]' 'UNBALANCED'
check 317_nfa_epsilon_closure $'4 2\n0 1\n1 2\n0' 'epsilon_closure(0): 0 1 2'
check 317_nfa_epsilon_closure $'3 0\n2' 'epsilon_closure(2): 2'
check 318_cfg_dominator_sets $'3 2\n0 1\n1 2' 'dom(2): 0 1 2'
check 318_cfg_dominator_sets $'3 1\n0 1' 'UNREACHABLE'
check 319_local_copy_propagation $'3\nCONST a 7\nCOPY b a\nPRINT b' 'b=7'
check 319_local_copy_propagation $'2\nCOPY b a\nPRINT b' 'b=alias(a)'
check 320_three_address_interpreter $'4\nSET a 3\nSET b 4\nADD c a b\nPRINT c' 'c=7'
check 320_three_address_interpreter $'2\nPRINT x\nSET x 2' 'UNINITIALIZED'
echo '10 compiler sample tests completed.'
