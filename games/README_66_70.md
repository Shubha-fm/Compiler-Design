# C games 66–70

Five playable C11 terminal games using fixed, reproducible inputs.

| No. | Program | Programming concepts |
|---|---|---|
| 66 | [Mini 2048](66_mini_2048.c) | Small-grid tile merging and state transitions |
| 67 | [Compiler Hangman](67_hangman_compiler.c) | Letter guessing, duplicate detection, scoring |
| 68 | [4×4 Minesweeper](68_minesweeper_4x4.c) | Neighbor counting, revealed cells, hazards |
| 69 | [Logic Gate Challenge](69_logic_gate_challenge.c) | Boolean logic and quiz interaction |
| 70 | [Shortest Path Adventure](70_shortest_path_adventure.c) | Weighted graphs and path costs |

### Build and play

```bash
gcc -std=c11 -Wall -Wextra -pedantic games/70_shortest_path_adventure.c -o path_game
./path_game
```

Controls: Mini 2048 uses W/A/S/D, Hangman accepts letters, Minesweeper accepts row and column 1–4, Logic Gate Challenge accepts 0 or 1, and Shortest Path Adventure accepts adjacent vertices 0–4. Type `q` to exit.

The 2048 variant is a simplified deterministic 2×2 educational game with a 16-tile goal. Minesweeper has two fixed mines; the weighted path game has a five-vertex map. These are not full-size commercial versions.

### Manual tests

```bash
bash tests/test_games_66_70.sh
```

Compiles all five games with strict C11 warning flags and checks ten representative input sequences. Execute locally to confirm passing results. No GitHub Actions workflow is added.
