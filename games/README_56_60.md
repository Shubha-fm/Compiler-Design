# Games 56–60

Five new C11 terminal games with fixed setups and reproducible gameplay.

| No. | Game | Programming ideas |
|---|---|---|
| 56 | [River Crossing](56_river_crossing.c) | State constraints, safe moves, search puzzles |
| 57 | [Knight Move Challenge](57_knight_move_challenge.c) | Chess movement, coordinates, bounded planning |
| 58 | [21 Sticks](58_twenty_one_sticks.c) | Subtraction games and simple optimal strategies |
| 59 | [Word Grid Hunt](59_word_grid_hunt.c) | Recursive search with eight-way adjacency |
| 60 | [Switches Maze](60_maze_switches.c) | Grid state, collecting objectives, path planning |

## Build and play

```bash
gcc -std=c11 -Wall -Wextra -pedantic games/56_river_crossing.c -o river
./river
```

Controls: River Crossing accepts `n/w/g/c`; Knight Move Challenge accepts a new row and column (1–5); 21 Sticks accepts 1, 2 or 3; Word Grid Hunt accepts three-letter words; Switches Maze uses W/A/S/D. Type `q` to exit.

A seven-crossing River Crossing solution is `g, n, w, g, c, n, g`. The fixed Knight puzzle has a four-move solution. These are educational games with small predefined boards.

## Manual tests

```bash
bash tests/test_games_56_60.sh
```

The script compiles each game using GCC in strict C11 mode and checks ten representative interactions. It must be run to establish passing results; it is not configured as CI.
