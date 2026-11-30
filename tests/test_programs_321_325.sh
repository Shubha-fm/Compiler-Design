#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
check() {
  local name="$1" data="$2" expected="$3" actual
  gcc -std=c11 -Wall -Wextra -Werror -pedantic "programs/$name.c" -o "$tmp/check"
  actual="$(printf '%s\n' "$data" | "$tmp/check")"
  if [[ "$actual" != *"$expected"* ]]; then
    printf 'FAIL %s: expected [%s], received [%s]\n' "$name" "$expected" "$actual" >&2
    exit 1
  fi
  printf 'PASS %s\n' "$name"
}
check '321_lexer_character_literal' ''\''a'\''' 'VALID'
check '321_lexer_character_literal' ''\'''\''' 'INVALID'
check '322_dfa_minimization_table' '3
0 1 1
1 2
1 1
2 2' 'equivalent 1 2'
check '322_dfa_minimization_table' '2
0 1
0 1
1 1' 'distinguishable_pairs=1'
check '323_cfg_postdominator_sets' '3 2 2
0 1
1 2' 'postdom(0): 0 1 2'
check '323_cfg_postdominator_sets' '3 1 2
0 1' 'CANNOT REACH EXIT'
check '324_ir_algebraic_identities' '2
x a + 0
y a * 1' 'x = a'
check '324_ir_algebraic_identities' '1
z a * 0' 'z = 0'
check '325_recursive_descent_expression' '2*(3+4)' 'ACCEPT'
check '325_recursive_descent_expression' '3+*4' 'REJECT'
echo '10 sample checks passed.'
