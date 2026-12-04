#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
for src in games/{66,67,68,69,70}_*.c; do
  name="$(basename "$src" .c)"
  gcc -std=c11 -Wall -Wextra -Werror -pedantic "$src" -o "$tmp/$name"
done
check() {
  local name="$1" input="$2" expected="$3" actual
  actual="$(printf '%s\n' "$input" | "$tmp/$name")"
  if [[ "$actual" != *"$expected"* ]]; then
    printf 'FAIL %s expected [%s], got [%s]\n' "$name" "$expected" "$actual" >&2
    exit 1
  fi
  echo "PASS $name"
}
check 66_mini_2048 q "Game ended."
check 66_mini_2048 a "4"
check 67_hangman_compiler q "Game ended."
check 67_hangman_compiler $'p\na\nr\ns\ne' "You solved PARSER!"
check 68_minesweeper_4x4 q "Game ended."
check 68_minesweeper_4x4 '1 4' "BOOM! Mine hit."
check 69_logic_gate_challenge q "Game ended."
check 69_logic_gate_challenge $'0\n1\n1\n0\n0' "Score: 5/5"
check 70_shortest_path_adventure q "Game ended."
check 70_shortest_path_adventure $'1\n2\n3\n4' "Optimal route!"
echo '10 game checks passed.'
