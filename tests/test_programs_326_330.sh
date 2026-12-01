#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
check() {
  local name="$1" input="$2" expected="$3" got
  gcc -std=c11 -Wall -Wextra -Werror -pedantic "programs/$name.c" -o "$tmp/program"
  got="$(printf '%s\n' "$input" | "$tmp/program")"
  if [[ "$got" != *"$expected"* ]]; then
    printf 'FAIL %s expected [%s], got [%s]\n' "$name" "$expected" "$got" >&2
    exit 1
  fi
  printf 'PASS %s\n' "$name"
}
check 326_lexer_keyword_vs_identifier while "KEYWORD"
check 326_lexer_keyword_vs_identifier variable_2 "IDENTIFIER"
check 327_nfa_binary_subset_accept $'2 1 0 1\n0 1 1\n1' "ACCEPT"
check 327_nfa_binary_subset_accept $'2 1 0 1\n0 1 1\n0' "REJECT"
check 328_grammar_nullable_fixedpoint $'3\nA #\nB A\nC c' "nullable: A B"
check 328_grammar_nullable_fixedpoint $'1\nS a' "nullable:"
check 329_cfg_edge_dominance $'3 2 1 2\n0 1\n1 2' "DOMINATES"
check 329_cfg_edge_dominance $'3 2 1 2\n0 1\n0 2' "DOES NOT DOMINATE"
check 330_tac_peephole_optimizer $'2\nx y + 0\nz x * 1' "x = y"
check 330_tac_peephole_optimizer $'1\nz a * 0' "z = 0"
echo '10 sample compiler checks passed.'
