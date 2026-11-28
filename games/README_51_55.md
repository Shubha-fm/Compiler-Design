# C terminal games 51–55

Five independent C11 console games. All games use plain terminal input.

| No. | Game | Main concepts |
|---|---|---|
| 51 | [Switch Maze](51_switch_maze.c) | Key collection, locked-door state, grid navigation |
| 52 | [Arithmetic Duel](52_arithmetic_duel.c) | Numeric parsing, five-question scoring |
| 53 | [Graph Path Challenge](53_graph_path_challenge.c) | Graph adjacency and path selection |
| 54 | [Caesar Cipher Challenge](54_caesar_cipher_game.c) | Simple substitution ciphers, strings |
| 55 | [Mini Roguelike](55_mini_roguelike.c) | Branching choices, health, potions, gold |

## Compile and play

```bash
gcc -std=c11 -Wall -Wextra -pedantic games/51_switch_maze.c -o switch_maze
./switch_maze
```

Switch Maze uses W/A/S/D; Arithmetic Duel accepts integer answers; Graph Path accepts neighboring vertex numbers 0–5; Caesar Cipher accepts words; Mini Roguelike accepts 1 or 2 each room. Type `q` to quit.

Each game uses a small fixed setting to simplify learning and testing.

## Run sample checks

```bash
bash tests/test_games_51_55.sh
```

Ten sample checks are provided, including successful game completions. These are not exhaustive. The deleted C/C++ CI workflow remains removed.
