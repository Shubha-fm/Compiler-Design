# Games 61–65

Five new educational C11 terminal games.

| No. | Game | Topics |
|---|---|---|
| 61 | [Four in a Row 4×4](61_four_in_a_row_4x4.c) | Falling pieces, horizontal/vertical/diagonal win detection |
| 62 | [Traffic Light Puzzle](62_traffic_light_puzzle.c) | Deterministic finite-state transitions |
| 63 | [Word Chain](63_word_chain.c) | String validation, word graph paths |
| 64 | [Stack Puzzle](64_stack_puzzle.c) | Last-in-first-out stack behavior |
| 65 | [Dungeon Keys](65_dungeon_keys.c) | State flags and unlocking conditions |

## Compile and play

```bash
gcc -std=c11 -Wall -Wextra -pedantic games/61_four_in_a_row_4x4.c -o four_in_a_row
./four_in_a_row
```

Game 61 takes column numbers 1–4, game 62 takes `next`, game 63 takes three-letter words, game 64 takes `pop`, and game 65 takes `a`, `b`, and `open`. Enter `q` to quit.

All games use fixed boards or scenarios and do not require external libraries.

## Manual smoke tests

```bash
bash tests/test_games_61_65.sh
```

The script compiles all five examples in strict C11 mode and checks ten scripted interactions. It is not configured as CI; it must be executed locally to confirm test results.
