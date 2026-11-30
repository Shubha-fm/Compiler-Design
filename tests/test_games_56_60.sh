#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT
check() {
  local name="$1" data="$2" expected="$3" actual
  gcc -std=c11 -Wall -Wextra -Werror -pedantic "games/$name.c" -o "$tmp/check"
  actual="$(printf '%s\n' "$data" | "$tmp/check")"
  if [[ "$actual" != *"$expected"* ]]; then
    printf 'FAIL %s: expected [%s], received [%s]\n' "$name" "$expected" "$actual" >&2
    exit 1
  fi
  printf 'PASS %s\n' "$name"
}
check '56_river_crossing' 'q' 'Game ended.'
check '56_river_crossing' 'g
n
w
g
c
n
g' 'Puzzle solved in 7 crossings!'
check '57_knight_move_challenge' 'q' 'Game ended.'
check '57_knight_move_challenge' '3 2
5 3
3 4
5 5' 'Target reached!'
check '58_twenty_one_sticks' 'q' 'Game ended.'
check '58_twenty_one_sticks' '1
q' 'Computer takes'
check '59_word_grid_hunt' 'q' 'Game ended.'
check '59_word_grid_hunt' 'CAT
DOG
COG' 'All grid words found!'
check '60_maze_switches' 'q' 'Game ended.'
check '60_maze_switches' 'd
d
a
a
s
s
d
d
d' 'Escaped with both switches in 9 moves!'
echo '10 sample checks passed.'
