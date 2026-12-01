#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
for src in games/{61,62,63,64,65}_*.c; do
  name="$(basename "$src" .c)"
  gcc -std=c11 -Wall -Wextra -Werror -pedantic "$src" -o "$tmp/$name"
done
check() {
  local name="$1" input="$2" expected="$3" got
  got="$(printf '%s\n' "$input" | "$tmp/$name")"
  if [[ "$got" != *"$expected"* ]]; then
    printf 'FAIL %s expected [%s], got [%s]\n' "$name" "$expected" "$got" >&2
    exit 1
  fi
  printf 'PASS %s\n' "$name"
}
check 61_four_in_a_row_4x4 q "Game ended."
check 61_four_in_a_row_4x4 $'1\n2\n1\n2\n1\n2\n1' "X wins!"
check 62_traffic_light_puzzle q "Game ended."
check 62_traffic_light_puzzle $'next\nnext\nnext' "Cycle completed: RED after 3 steps!"
check 63_word_chain q "Game ended."
check 63_word_chain $'COT\nCOG\nDOG' "Chain solved in 3 moves!"
check 64_stack_puzzle q "Game ended."
check 64_stack_puzzle $'pop\npop\npop' "Sorted stack! Score 3/3"
check 65_dungeon_keys q "Game ended."
check 65_dungeon_keys $'a\nb\nopen' "Treasure unlocked after 3 actions!"
echo '10 sample game checks passed.'
