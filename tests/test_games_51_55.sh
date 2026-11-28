#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
for src in games/{51,52,53,54,55}_*.c; do
  name="$(basename "$src" .c)"
  gcc -std=c11 -Wall -Wextra -Werror -pedantic "$src" -o "$tmp/$name"
done
check() {
  local name="$1" input="$2" expected="$3" actual
  actual="$(printf '%s\n' "$input" | "$tmp/$name")"
  if [[ "$actual" != *"$expected"* ]]; then
    printf 'FAIL %s expected [%s] got [%s]\n' "$name" "$expected" "$actual" >&2
    exit 1
  fi
  echo "PASS $name"
}
check 51_switch_maze q "Game ended."
check 51_switch_maze $'d\nd\ns\ns\ns' "Escaped in 5 moves!"
check 52_arithmetic_duel q "Game ended."
check 52_arithmetic_duel $'12\n8\n27\n3\n42' "Final score: 5/5"
check 53_graph_path_challenge q "Game ended."
check 53_graph_path_challenge $'1\n3\n5' "Goal reached in 3 moves!"
check 54_caesar_cipher_game q "Game ended."
check 54_caesar_cipher_game $'CODE\nTLA\nPARSER' "Final score: 3/3"
check 55_mini_roguelike q "Game ended."
check 55_mini_roguelike $'2\n2\n2' "Dungeon cleared!"
echo '10 game sample tests completed.'
