#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
check() {
  local name="$1" input="$2" expected="$3" actual
  gcc -std=c11 -Wall -Wextra -Werror -pedantic "programs/$name.c" -o "$tmp/program"
  actual="$(printf '%s\n' "$input" | "$tmp/program")"
  if [[ "$actual" != *"$expected"* ]]; then
    printf 'FAIL %s expected [%s], got [%s]\n' "$name" "$expected" "$actual" >&2
    exit 1
  fi
  echo "PASS $name"
}
check 331_precedence_climbing_eval '2+3*4' 'VALUE 14'
check 331_precedence_climbing_eval '2+*4' 'INVALID'
check 332_dfa_equivalence_product $'1 1 0 0\n1\n1\n0 0\n0 0' 'EQUIVALENT'
check 332_dfa_equivalence_product $'1 1 0 0\n1\n0\n0 0\n0 0' 'NOT EQUIVALENT'
check 333_tac_liveness_sets $'2\nSET a\nPRINT a' 'after 0: a'
check 333_tac_liveness_sets $'1\nUSE x' 'after 0:'
check 334_shift_reduce_parentheses '(())' 'ACCEPT'
check 334_shift_reduce_parentheses '(()' 'REJECT'
check 335_reaching_definitions $'3\na\nb\na' 'after 2: a@2 b@1'
check 335_reaching_definitions $'1\nz' 'after 0: z@0'
echo '10 compiler checks passed.'
