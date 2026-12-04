# Compiler Design Programs in C

A collection of **335 numbered C programs**, **12 additional parser examples**, and **70 playable C terminal games** for learning programming, compiler construction, and algorithms. Topics include lexical analysis, automata, grammars, top-down and bottom-up parsing, intermediate code generation, optimization, and introductory code analysis.

> **Educational scope:** Each program is a standalone example. Several use fixed grammars or demonstrate a single transformation. This repository is not a complete C compiler or a general-purpose parser-generator toolkit.

## Repository structure

```text
Compiler-Design/
├── 01_lexical_analysis.c ... 20_dfa_binary_suffix.c   # Original programs 01–20
├── programs/
│   └── 21_keyword_lookup.c ... 290_lr_reduce_goto_transition.c    # Additional programs 21–290
├── parsers/
│   ├── top_down/                                      # Six top-down examples
│   ├── bottom_up/                                     # Six bottom-up/chart examples
│   ├── test_parsers.sh
│   └── README.md
├── tests/
│   └── test_new_programs.sh
├── PROGRAMS_21_50.md
└── README.md
```

## Program catalog

| Programs | Topics | Location |
|---|---|---|
| 01–06 | Lexical analysis, tokens, identifiers, operators, comments, symbol tables | Repository root |
| 07–13 | FIRST/FOLLOW, recursive descent, LL(1), shift-reduce, left recursion, left factoring | Repository root |
| 14–20 | Postfix conversion/evaluation, TAC, optimization examples, DFA | Repository root |
| 21–27 | Keyword and literal recognition, delimiter checking, text processing | [programs/](programs/) |
| 28–33 | NFA, DFA, regular and context-free language recognition | [programs/](programs/) |
| 34–38 | Prefix expressions, TAC, quadruples, triples, pseudo-assembly | [programs/](programs/) |
| 39–47 | Algebraic simplification, strength reduction, control flow, register assignment, propagation | [programs/](programs/) |
| 48–50 | Error recovery, nullable nonterminals, expression AST | [programs/](programs/) |

See [Programs 21–50 guide](PROGRAMS_21_50.md) for example inputs and expected outputs.

## Parser collections

The dedicated [parsers/](parsers/) directory contains **12 implementations**.

### Top-down

| Parser | Source |
|---|---|
| Recursive descent | [01_recursive_descent.c](parsers/top_down/01_recursive_descent.c) |
| Predictive LL(1) | [02_predictive_ll1.c](parsers/top_down/02_predictive_ll1.c) |
| Backtracking recursive descent | [03_backtracking_parser.c](parsers/top_down/03_backtracking_parser.c) |
| Precedence climbing | [04_precedence_climbing.c](parsers/top_down/04_precedence_climbing.c) |
| Pratt / top-down operator precedence | [05_pratt_parser.c](parsers/top_down/05_pratt_parser.c) |
| PEG ordered-choice example | [06_peg_ordered_choice.c](parsers/top_down/06_peg_ordered_choice.c) |

### Bottom-up and chart-based

| Parser | Source |
|---|---|
| Shift-reduce | [01_shift_reduce.c](parsers/bottom_up/01_shift_reduce.c) |
| Operator precedence | [02_operator_precedence.c](parsers/bottom_up/02_operator_precedence.c) |
| LR(0) | [03_lr0.c](parsers/bottom_up/03_lr0.c) |
| SLR(1) | [04_slr1.c](parsers/bottom_up/04_slr1.c) |
| CYK (chart/dynamic programming) | [05_cyk.c](parsers/bottom_up/05_cyk.c) |
| Earley (chart parsing) | [06_earley.c](parsers/bottom_up/06_earley.c) |

CYK and Earley are **general chart-parsing approaches**, not LR shift-reduce algorithms. These examples use fixed grammars. SLR(1), canonical LR(1) (CLR), and LALR(1) table construction are now available in [parsers/lr_family/](parsers/lr_family/). GLR and general-purpose parser-generator features are not included.

Read [the parser guide](parsers/README.md) for the exact supported grammars.

## Requirements

- C11 compiler, such as GCC or Clang
- Bash for the included test scripts (Linux, macOS, or Git Bash/WSL on Windows)

## Compile and run

Each C source file has its own `main()` and should be compiled **individually**.

```bash
# Original lexical analyzer
gcc -std=c11 -Wall -Wextra 01_lexical_analysis.c -o lexer
./lexer

# Program 21: keyword lookup
gcc -std=c11 -Wall -Wextra programs/21_keyword_lookup.c -o keywords
echo "int" | ./keywords

# A top-down parser
gcc -std=c11 -Wall -Wextra parsers/top_down/01_recursive_descent.c -o rd_parser
echo "a+b*c" | ./rd_parser

# An LR(0) example
gcc -std=c11 -Wall -Wextra parsers/bottom_up/03_lr0.c -o lr0_parser
echo "aaab" | ./lr0_parser
```

On Windows, replace `./program` with `program.exe` as appropriate.

## Tests

Two Bash smoke-test scripts are provided:

```bash
bash tests/test_new_programs.sh   # 30 representative checks for programs 21–50
bash parsers/test_parsers.sh       # 24 positive/negative parser test cases
```

These tests compile sources and compare outputs for representative inputs. The tests are included in the repository; **a successful run is not claimed here**. They do not exhaustively validate every input or cover the original 20 programs.

## Limitations and learning goals

- Some examples implement a specific grammar or show fixed transformation steps rather than accept arbitrary grammar definitions.
- Parsers focus on recognizing input strings; most do not construct ASTs or provide detailed syntax diagnostics.
- Several optimizations illustrate a local rule rather than full control/data-flow optimization.
- Inputs have fixed buffer limits. Not all malformed inputs, overflow cases, strings, comments, or real C syntax are supported.
- The repository is best used for compiler-design coursework, experimenting with parsing techniques, and studying small, understandable C programs.

## Contributing

Contributions with new implementations, corrected algorithms, explanatory comments, and reproducible tests are welcome. Please document the grammar/input format, include at least one accepted and one rejected example where relevant, and compile with `-std=c11 -Wall -Wextra -pedantic`.

## Repository

Maintained at [Shubha-fm/Compiler-Design](https://github.com/Shubha-fm/Compiler-Design).

## SLR(1), CLR(1), and LALR(1) parser generator

The [LR-family C implementation](parsers/lr_family/README.md) includes ACTION/GOTO table construction, three example grammars, expected conflict detection, and 25 automated checks.

```bash
bash parsers/lr_family/test_lr_family.sh
```

## New programs 51–70

Twenty additional C11 examples cover scanner utilities, literal recognition, finite-state transducers, parsing-tree traversal, TAC, indirect triples, short-circuit code, DAG reuse, dominators, reaching definitions, and backward liveness.

- [Programs 51–70 catalog](programs/README_51_70.md)
- [Sample test script](tests/test_programs_51_70.sh)

```bash
bash tests/test_programs_51_70.sh
```

These are limited educational implementations. Passing representative sample tests is not a substitute for exhaustive validation.

## New programs 71–80

Ten further C11 examples have been added to [programs/](programs/):

- **71–74:** whitespace normalization, octal literals, string literal checking, and source token offsets.
- **75–76:** DFA avoiding consecutive ones and infix-to-postfix translation.
- **77–80:** constant branch pruning, CFG successor lists, stack-frame offsets, and TAC-to-stack-code translation.

Read the [71–80 program guide](programs/README_71_80.md) for scope and compilation examples.

### Test the latest programs

```bash
bash tests/test_programs_71_80.sh
```

The ten smoke tests cover representative inputs, but they have not been established as an exhaustive correctness guarantee.

## New programs 81–90

Ten additional C11 programs extend the grammar, automata, intermediate-code, and control-flow sections:

| Number | Topic |
|---|---|
| 81–83 | Nullable/FIRST sequence example, unit production elimination demonstration, unreachable nonterminal identification |
| 84–85 | DFA intersection and fixed-example partition-refinement minimization |
| 86–88 | Postfix-to-prefix conversion, TAC use/def extraction, TAC constant folding |
| 89–90 | CFG reverse postorder and basic-block partitioning |

- [Programs 81–90 documentation](programs/README_81_90.md)
- [Programs 81–90 tests](tests/test_programs_81_90.sh)

```bash
bash tests/test_programs_81_90.sh
```

Some new examples demonstrate **fixed** grammars and automata, rather than accepting arbitrary definitions. The test cases are illustrative; they do not establish exhaustive correctness.

## New programs 91–100

Ten additional C11 examples cover grammar productivity and nullability, DFA complement and symmetric difference, CFG predecessors and DFS back edges, dead-store elimination, SSA-style renaming, stack-machine interpretation, and arithmetic type checking.

- [Programs 91–100 guide](programs/README_91_100.md)
- [Programs 91–100 smoke tests](tests/test_programs_91_100.sh)

```bash
bash tests/test_programs_91_100.sh
```

The examples are educational, with restricted inputs. Test cases are provided but are not an exhaustive validation of compiler correctness.

## New programs 101–110

Ten additional C11 examples focus on source analysis, diagnostics, automata, intermediate code, and control-flow analysis.

| Numbers | Topics |
|---|---|
| 101–104 | Edit distance for diagnostic hints, literal suffixes, UTF-8 structure, direct left recursion |
| 105–107 | DFA execution trace, constant comparison folding, stack-depth analysis |
| 108–110 | CFG topological ordering, interference edges, and TAC validation |

- [Programs 101–110 documentation](programs/README_101_110.md)
- [Programs 101–110 test script](tests/test_programs_101_110.sh)

```bash
bash tests/test_programs_101_110.sh
```

All ten are educational examples with restricted input formats. The smoke tests are representative only.

## New programs 111–120

Ten additional C11 examples cover source-location tracking, operator recognition, postfix-regex validation, LL(1) FIRST-set conflict checks, parse-tree notation, interval analysis, graph reachability, strongly connected components, three-address swaps, and register pressure.

- [Programs 111–120 guide](programs/README_111_120.md)
- [Programs 111–120 test script](tests/test_programs_111_120.sh)

```bash
bash tests/test_programs_111_120.sh
```

These are focused teaching examples. Tests are illustrative rather than exhaustive.

## New programs 121–130

The latest ten C11 lab programs cover NFA epsilon closure, DFA equivalence, LL(1) conflict checking, dangling-else binding, postfix expression evaluation, constant-copy tracking, natural loops, shortest accepted DFA words, token histograms, and intermediate-code label resolution.

- [Programs 121–130 guide](programs/README_121_130.md)
- [Programs 121–130 smoke tests](tests/test_programs_121_130.sh)

```bash
bash tests/test_programs_121_130.sh
```

The C/C++ CI workflow was intentionally removed and has not been restored. Tests run manually. These examples are educational and use bounded input formats.

## New programs 131–140

Ten additional C11 examples cover token-class compression, identifier patterns, DFA distinguishing words, CNF production checks, LL(1) stack tracing, postfix stack usage, CFG entry/exit analysis, duplicate IR labels, bit-vector data flow, and constant substitution.

- [Programs 131–140 documentation](programs/README_131_140.md)
- [Programs 131–140 sample tests](tests/test_programs_131_140.sh)

```bash
bash tests/test_programs_131_140.sh
```

The removed C/C++ GitHub Actions workflow has not been restored. Run the tests manually. Example programs use restricted grammars and input sizes.

## New programs 141–150

Ten additional C11 examples cover numeric literal bases, regex character ranges, indirect left-recursion cycles, DFA reachable states, postfix expression statistics, immediate dominators, constant branches, live interval interference, IR instruction counting, and arithmetic type conversion.

- [Programs 141–150 documentation](programs/README_141_150.md)
- [Programs 141–150 smoke tests](tests/test_programs_141_150.sh)

```bash
bash tests/test_programs_141_150.sh
```

These are restricted educational examples; the provided smoke tests are not exhaustive. The previously removed C/C++ CI workflow remains absent.

## New programs 151–160

Ten additional C11 examples cover DFA emptiness and language finiteness, prefix-expression validation, useless grammar symbols (fixed demonstration), CFG edge classification, TAC quadruples, live intervals, SSA phi nodes, newline normalization, and stack bytecode validation.

- [Programs 151–160 documentation](programs/README_151_160.md)
- [Programs 151–160 smoke tests](tests/test_programs_151_160.sh)

```bash
bash tests/test_programs_151_160.sh
```

These are bounded teaching examples. The smoke tests are representative, not exhaustive. C/C++ GitHub Actions CI remains removed.

## New programs 161–170

The latest ten C11 exercises cover lexical token classification, unit-production transitive closure, post-dominators, DFA transition coverage, lexical scope lookup, row-major array offsets, register pressure/spill estimates, critical CFG edges, basic TAC code generation, and stack bytecode tracing.

- [Programs 161–170 catalog and examples](programs/README_161_170.md)
- [Programs 161–170 tests](tests/test_programs_161_170.sh)

```bash
bash tests/test_programs_161_170.sh
```

The tests require GCC and Bash and are illustrative; the removed C/C++ CI workflow is not restored.

## New programs 171–180

Ten more C11 examples cover lexical comment counting, DFA rejected-word search, grammar FIRST sequence calculation, undirected bridge analysis, AST height, TAC algebraic identities, interval register allocation, instruction alignment, LR ACTION conflicts, and critical-edge split planning.

- [Programs 171–180 catalog](programs/README_171_180.md)
- [Programs 171–180 test script](tests/test_programs_171_180.sh)

```bash
bash tests/test_programs_171_180.sh
```

These are bounded teaching examples. Smoke tests are included but do not establish exhaustive correctness. The C/C++ GitHub Actions workflow remains removed.

## New programs 181–190

These ten C11 examples cover nested-comment diagnostics, DFA state partition refinement, regex escape validation, grammar left factoring, graph cyclomatic complexity, local common-subexpression elimination, AST postorder traversal, constant comparisons, CFG reverse postorder, and simple code generation.

- [Programs 181–190 documentation](programs/README_181_190.md)
- [Programs 181–190 sample test script](tests/test_programs_181_190.sh)

```bash
bash tests/test_programs_181_190.sh
```

The examples use bounded inputs and simplified semantics. The C/C++ CI workflow remains removed; tests can be run manually.

## New programs 191–200

Ten additional C11 exercises cover keyword boundaries, regex infix/postfix conversion, NFA MOVE, FOLLOW-set contributions, CFG dominance frontiers, reaching definitions, strength reduction, stack effects, CFG adjacency matrices, and a restricted shift/reduce parser trace.

- [Programs 191–200 documentation](programs/README_191_200.md)
- [Programs 191–200 test script](tests/test_programs_191_200.sh)

```bash
bash tests/test_programs_191_200.sh
```

All examples are intended for learning and use deliberately restricted input formats. Tests are illustrative and must be run manually. The previously removed C/C++ CI workflow has not been recreated.

## New programs 201–210

Ten C11 examples cover tab-aware source columns, NFA acceptance, grammar nullability, LL(1) parse table lookups, unreachable CFG blocks, copy propagation, peephole instruction elimination, live-interval interference matrices, AST preorder traversal, and IR jump threading.

- [Programs 201–210 guide](programs/README_201_210.md)
- [Programs 201–210 sample tests](tests/test_programs_201_210.sh)

```bash
bash tests/test_programs_201_210.sh
```

These are bounded teaching examples with simplified semantics. The smoke tests are intended for manual execution. The C/C++ GitHub Actions workflow remains removed.

## New programs 211–220

Ten new C11 examples cover string-literal escape checking, ASCII character classes, multi-state epsilon closure, FIRST/FIRST conflicts, CFG domination queries, liveness-based dead assignment checks, register interval peaks, TAC USE/DEF analysis, parentheses nesting, and scope-aware duplicate declarations.

- [Programs 211–220 guide](programs/README_211_220.md)
- [Programs 211–220 smoke tests](tests/test_programs_211_220.sh)

```bash
bash tests/test_programs_211_220.sh
```

The programs use simplified, bounded inputs and are intended for learning. Tests run manually; the previously removed C/C++ GitHub Actions CI workflow has not been restored.

## New programs 221–230

Ten additional C11 examples cover DFA intersection, NFA subset transitions, CYK parsing, expression precedence, CFG articulation vertices, live-variable fixed-point analysis, constant folding, register graph coloring, hash-backed symbol tables, and bytecode jump-target validation.

- [Programs 221–230 documentation](programs/README_221_230.md)
- [Programs 221–230 manual test script](tests/test_programs_221_230.sh)

```bash
bash tests/test_programs_221_230.sh
```

All programs are bounded teaching examples. No C/C++ GitHub Actions CI workflow was restored. Tests are run manually.

## New programs 231–240

Ten C11 examples introduce postfix-to-infix conversion, generic grammar nullability, shortest DFA state paths, epsilon-expanded NFA moves, grammar dependency ordering, dominance-based back edges, commutative expression reuse, bytecode stack-height checks, nested symbol scopes, and basic-block leader detection.

- [Programs 231–240 documentation](programs/README_231_240.md)
- [Programs 231–240 manual tests](tests/test_programs_231_240.sh)

```bash
bash tests/test_programs_231_240.sh
```

Programs are intentionally bounded educational implementations. The removed C/C++ CI workflow has not been restored.

## New programs 241–250

Ten C11 examples cover source identifier spans, bounded regex repetition, product-DFA reachability, grammar productivity, predictive LL(1) parsing, edge-frequency profiling, constant-propagation lattices, SSA phi arity, register-interference degrees, and basic linker relocation.

- [Programs 241–250 documentation](programs/README_241_250.md)
- [Programs 241–250 sample tests](tests/test_programs_241_250.sh)

```bash
bash tests/test_programs_241_250.sh
```

The programs are teaching examples using bounded inputs, with a manual sample test for each. The C/C++ GitHub Actions CI workflow remains removed.

## New programs 251–260

Ten C11 examples cover comment removal, DFA equivalence classes, epsilon-NFA acceptance, LL(1) SELECT-set conflicts, immediate postdominators, available-expression analysis, algebraic TAC simplification, greedy register spilling, two-pass assembler labels, and bytecode stack-height checking.

- [Programs 251–260 documentation](programs/README_251_260.md)
- [Programs 251–260 sample tests](tests/test_programs_251_260.sh)

```bash
bash tests/test_programs_251_260.sh
```

These are bounded educational programs with simplified semantics. The removed C/C++ GitHub Actions CI workflow has not been restored.

## New programs 261–270

Ten new C11 exercises cover decimal digit separators, DFA complement, CFG reachability counts, nullable production variants, predictive table population, very-busy expressions, TAC triples, linear-scan register allocation, redundant moves, and LR ACTION decoding.

- [Programs 261–270 documentation](programs/README_261_270.md)
- [Programs 261–270 manual tests](tests/test_programs_261_270.sh)

```bash
bash tests/test_programs_261_270.sh
```

These are bounded educational examples, and sample tests should be executed manually. The previously removed C/C++ GitHub Actions workflow has not been restored.

## New programs 271–280

Ten C11 exercises introduce decimal floating-literal recognition, DFA reachability pruning, FIRST terminals without epsilon, shift/reduce stack traces, DFS loop-header candidates, GEN/KILL transfer, expression sharing, register-pressure timelines, assembler label addresses, and TAC identifier validation.

- [Programs 271–280 documentation](programs/README_271_280.md)
- [Programs 271–280 sample tests](tests/test_programs_271_280.sh)

```bash
bash tests/test_programs_271_280.sh
```

All examples use restricted educational inputs. The C/C++ GitHub Actions workflow remains removed.

## New programs 281–290

Ten C11 exercises add hexadecimal-token validation, binary DFA traces, indirect left-recursion detection, arithmetic operator precedence, reverse CFG reachability, SSA phi predecessor listings, constant-branch elimination, register interference edges, TAC quadruples, and LR reduction/GOTO stack updates.

- [Programs 281–290 documentation](programs/README_281_290.md)
- [Programs 281–290 sample tests](tests/test_programs_281_290.sh)

```bash
bash tests/test_programs_281_290.sh
```

All examples use bounded educational inputs. The previously removed C/C++ CI workflow has not been restored.

## Playable C terminal games

A new [`games/`](games/README.md) folder includes fifteen independent C11 games, separate from the numbered compiler design programs:

1. [Tic-Tac-Toe vs minimax AI](games/01_tic_tac_toe_ai.c) (recursion and game-tree search)
2. [Connect Four](games/02_connect_four.c) (two-player grid game)
3. [Hangman](games/03_hangman.c) (strings and guessed-letter tracking)
4. [2048](games/04_game_2048.c) (tile merging and a seeded PRNG)
5. [Maze Escape](games/05_maze_escape.c) (grid navigation)

Build an example using a C11 compiler:

```bash
gcc -std=c11 -Wall -Wextra -pedantic games/01_tic_tac_toe_ai.c -o tic
./tic
```

See [games/README.md](games/README.md) for instructions, controls, and examples. To compile all games and run scripted manual checks:

```bash
bash tests/test_games.sh
```

The game collection is independent of programs 1–290. No C/C++ CI workflow was restored.

### More games: 6–10

Five additional standalone terminal games have been added to [`games/`](games/README.md), separate from the 290 numbered compiler design programs:

- [Mini Battleship](games/06_battleship.c): locate four hidden ship cells on a 5×5 grid.
- [Word Guess](games/07_wordle.c): Wordle-style five-letter feedback and six attempts.
- [Turn-based Snake](games/08_snake_turn_based.c): move, eat food and avoid collisions.
- [Minesweeper](games/09_minesweeper.c): uncover safe cells without hitting mines.
- [Rock Paper Scissors](games/10_rock_paper_scissors.c): play first-to-three against the computer.

Run manual checks for the new games:

```bash
bash tests/test_games_06_10.sh
```

See the [games README](games/README.md) for build commands, controls, and limitations. No C/C++ CI workflow has been restored.

### New terminal games 11–15

Five more C11 games are available in the independent [`games/`](games/README.md) collection:

- [Mastermind](games/11_mastermind.c): break a four-digit secret with exact and misplaced clues.
- [Blackjack](games/12_blackjack.c): hit or stand against a computer dealer, with no betting.
- [Mini Sudoku](games/13_sudoku.c): solve a fixed 4×4 constraint puzzle.
- [Dungeon Quest](games/14_dungeon_quest.c): collect a key and unlock a treasure route.
- [Nim vs Computer](games/15_nim_ai.c): play a take-away strategy game.

To build one game and run the new checks:

```bash
gcc -std=c11 games/14_dungeon_quest.c -o dungeon
./dungeon
bash tests/test_games_11_15.sh
```

These additions leave the **290 numbered compiler-design C programs** and **12 parser examples** unchanged. The previously removed C/C++ CI workflow has not been restored.

### New games 16–20

Five additional independent C11 terminal games are in the [games folder](games/README.md):

- [8-Puzzle](games/16_eight_puzzle.c): move a blank cell to restore the ordered 3×3 board
- [Compiler Quiz](games/17_compiler_quiz.c): a five-question game about compiler concepts
- [Tower of Hanoi](games/18_tower_of_hanoi.c): move three disks between pegs under size rules
- [Lights Out](games/19_lights_out.c): toggle cells and adjacent neighbors to clear the board
- [Memory Match](games/20_memory_match.c): find all four matching pairs

To compile and test games 16–20 manually:

```bash
bash tests/test_games_16_20.sh
```

See [games/README.md](games/README.md) for controls and standalone build commands. The 295 numbered compiler programs, other parser examples, and previously added games remain unchanged. The removed C/C++ CI workflow has not been restored.

### New games 21–25

The [games collection](games/README.md) now includes five more standalone C11 terminal games, in addition to the earlier 20:

- [Mini Reversi](games/21_reversi.c): two-player disk-flipping strategy on a 4×4 board
- [Sokoban](games/22_sokoban.c): push the box onto the goal using grid movement
- [Typing Challenge](games/23_typing_challenge.c): practice exact string input with five programming-related prompts
- [Bulls and Cows](games/24_bulls_and_cows.c): deduce a secret four-digit code
- [Knight's Tour](games/25_knight_tour.c): backtracking challenge on a 5×5 chessboard

Build and run manual checks for games 21–25:

```bash
bash tests/test_games_21_25.sh
```

[Game instructions and controls](games/README.md). These are independent of the 295 numbered compiler-design programs and 12 parser examples. The removed C/C++ CI workflow has not been restored.

## Latest additions: games 26–30 and compiler programs 291–295

This update adds **five C11 games** and **five compiler-design programs** while preserving the earlier examples and parser implementations.

### Games 26–30

- [Mini Checkers](games/26_checkers_mini.c), two-player diagonal moves and captures
- [15-Puzzle](games/27_fifteen_puzzle.c), a sliding-tile challenge
- [Dungeon Battle](games/28_dungeon_battle.c), turn-based attack, defense and healing
- [Conway's Game of Life](games/29_game_of_life.c), cellular automaton simulation
- [Simon Says](games/30_simon_sequence.c), a progressively longer sequence challenge

Read the [new game guide](games/README_26_30.md) or run `bash tests/test_games_26_30.sh`.

### Compiler programs 291–295

- [291: Token positions](programs/291_lexer_token_positions.c)
- [292: Postfix regex nullability](programs/292_postfix_regex_nullable.c)
- [293: Grammar unit-production closure](programs/293_grammar_unit_closure.c)
- [294: CFG immediate dominators](programs/294_cfg_immediate_dominators.c)
- [295: Postfix stack-machine code generation](programs/295_postfix_stack_codegen.c)

Read the [new compiler-program guide](programs/README_291_295.md) or run `bash tests/test_programs_291_295.sh`.

Each group has its own manual smoke-test script. The C/C++ CI workflow remains removed.

## New games 31–35 and compiler programs 296–300

The latest addition provides **five new terminal games** and **five new compiler-design C programs**.

### Games

- [31: Number Guess](games/31_number_guess.c)
- [32: Word Search](games/32_word_search.c)
- [33: Line Peg Solitaire](games/33_peg_solitaire.c)
- [34: Dots and Boxes](games/34_dots_and_boxes.c)
- [35: Robot Arena](games/35_robot_arena.c)

See [games 31–35 documentation](games/README_31_35.md) and [manual test script](tests/test_games_31_35.sh).

### Compiler Design

- [296: Lexical token frequency](programs/296_lexer_token_frequency.c)
- [297: Thompson NFA construction](programs/297_regex_thompson_nfa.c)
- [298: CFG strongly connected components](programs/298_cfg_strong_components.c)
- [299: Grammar FIRST and FOLLOW sets](programs/299_grammar_first_follow.c)
- [300: Stack bytecode virtual machine](programs/300_stack_bytecode_vm.c)

See [programs 296–300 documentation](programs/README_296_300.md) and [manual test script](tests/test_programs_296_300.sh).

```bash
bash tests/test_games_31_35.sh
bash tests/test_programs_296_300.sh
```

Previous programs, parser examples, and games are preserved. No C/C++ GitHub Actions CI workflow was restored.

## New games 36–40 and compiler programs 301–305

This update adds **five games** and **five compiler-design examples** in C11, with separate documentation and manual tests.

### New terminal games

- [36 Hexapawn](games/36_hexapawn.c): small pawn-only chess game
- [37 Word Ladder](games/37_word_ladder.c): valid one-letter transformations
- [38 Binary Codebreaker](games/38_codebreaker_binary.c): Hamming-distance feedback
- [39 Three-Pile Nim](games/39_nim_three_piles.c): optimal XOR-based computer strategy
- [40 Grid Treasure Hunt](games/40_grid_treasure_hunt.c): hazard-avoiding grid navigation

Read the [game instructions](games/README_36_40.md) and [game tests](tests/test_games_36_40.sh).

### New compiler-design programs

- [301 String literal escape validator](programs/301_lexer_string_escapes.c)
- [302 Regex infix-to-postfix converter](programs/302_regex_infix_to_postfix.c)
- [303 CFG cyclomatic complexity](programs/303_cfg_cyclomatic_complexity.c)
- [304 TAC constant propagation](programs/304_tac_constant_propagation.c)
- [305 Bytecode stack verifier](programs/305_bytecode_stack_verifier.c)

Read the [compiler-program guide](programs/README_301_305.md) and [compiler tests](tests/test_programs_301_305.sh).

```bash
bash tests/test_games_36_40.sh
bash tests/test_programs_301_305.sh
```

These tests are run manually. Existing compiler programs, parser examples and games remain intact. The C/C++ CI workflow has not been recreated.

## Latest additions: games 41–45 and compiler programs 306–310

The repository now contains **310 numbered C compiler-design programs**, **12 additional parser examples**, and **45 playable C terminal games**.

### Five new terminal games

- [Lane Runner](games/41_lane_runner.c): navigate three lanes and avoid collisions
- [Anagram Challenge](games/42_anagram_challenge.c): unscramble compiler-related words
- [Robot Labyrinth](games/43_robot_labyrinth.c): grid navigation and BFS path hints
- [Dice Duel](games/44_dice_duel.c): risk-based scoring with dice
- [Binary Path Puzzle](games/45_binary_path_puzzle.c): explore binary decisions

See [game instructions](games/README_41_45.md) and [manual game tests](tests/test_games_41_45.sh).

### Five new compiler design programs

- [306: Trie keyword lookup](programs/306_trie_keyword_lookup.c)
- [307: Regex derivative-state recognizer](programs/307_regex_brzozowski_derivative.c)
- [308: CFG basic blocks and edges](programs/308_cfg_basic_block_edges.c)
- [309: IR dead-store elimination](programs/309_ir_dead_store_elimination.c)
- [310: LR(0) item closure](programs/310_lr0_item_closure.c)

See [compiler-program guide](programs/README_306_310.md) and [manual compiler tests](tests/test_programs_306_310.sh).

```bash
bash tests/test_games_41_45.sh
bash tests/test_programs_306_310.sh
```

The new exercises have bounded teaching inputs. Existing programs remain unchanged; the previously removed C/C++ CI workflow has not been restored.

## Latest additions: games 46–50 and compiler programs 311–315

Five C11 terminal games and five compiler-design programs extend the collection.

### Games 46–50

- [Morse Quiz](games/46_morse_quiz.c)
- [Subtraction Nim](games/47_subtraction_nim.c)
- [Color Code Puzzle](games/48_color_code_puzzle.c)
- [Timed Grid Escape](games/49_grid_escape_timer.c)
- [Binary Search Adventure](games/50_binary_search_adventure.c)

[Game instructions](games/README_46_50.md) | [Game smoke tests](tests/test_games_46_50.sh)

### Compiler design programs 311–315

- [311 Comment-aware lexer](programs/311_lexer_line_comment_tokens.c)
- [312 Dynamic-programming regex matcher](programs/312_regex_dot_star_match.c)
- [313 CFG topological sorting](programs/313_cfg_topological_order.c)
- [314 IR strength reduction](programs/314_ir_strength_reduction.c)
- [315 LL(1) parse-table demonstration](programs/315_ll1_first_follow_table.c)

[Compiler program instructions](programs/README_311_315.md) | [Compiler smoke tests](tests/test_programs_311_315.sh)

```bash
bash tests/test_games_46_50.sh
bash tests/test_programs_311_315.sh
```

All earlier examples are preserved. The removed C/C++ CI workflow has not been restored.

## Latest additions: games 51–55 and compiler programs 316–320

This update adds five playable C11 games and five compiler-design examples, plus documentation and ten sample checks for each group.

### Games 51–55

- [Switch Maze](games/51_switch_maze.c): key-and-door maze challenge
- [Arithmetic Duel](games/52_arithmetic_duel.c): five arithmetic problems
- [Graph Path Challenge](games/53_graph_path_challenge.c): graph traversal game
- [Caesar Cipher Challenge](games/54_caesar_cipher_game.c): word-decoding puzzle
- [Mini Roguelike](games/55_mini_roguelike.c): short branching dungeon adventure

[Games guide](games/README_51_55.md) | [Games test script](tests/test_games_51_55.sh)

### Compiler design programs 316–320

- [Delimiter balance checker](programs/316_delimiter_balance_checker.c)
- [NFA epsilon closure](programs/317_nfa_epsilon_closure.c)
- [CFG dominator sets](programs/318_cfg_dominator_sets.c)
- [Local copy propagation](programs/319_local_copy_propagation.c)
- [Three-address interpreter](programs/320_three_address_interpreter.c)

[Compiler guide](programs/README_316_320.md) | [Compiler test script](tests/test_programs_316_320.sh)

```bash
bash tests/test_games_51_55.sh
bash tests/test_programs_316_320.sh
```

Tests require manual execution. Previous programs and games remain preserved, and the removed C/C++ CI workflow remains removed.

## Latest additions: games 56–60 and compiler programs 321–325

This batch adds five C11 terminal games and five compiler-design examples, with two sample test scripts.

### New games

- [56 River Crossing](games/56_river_crossing.c): solve a constrained transport puzzle
- [57 Knight Move Challenge](games/57_knight_move_challenge.c): find a chess knight route
- [58 21 Sticks](games/58_twenty_one_sticks.c): subtraction game against a computer
- [59 Word Grid Hunt](games/59_word_grid_hunt.c): find words via adjacency search
- [60 Switches Maze](games/60_maze_switches.c): collect objectives to open an exit

[Game guide](games/README_56_60.md) | [Game test script](tests/test_games_56_60.sh)

### New compiler programs

- [321 Character literal validation](programs/321_lexer_character_literal.c)
- [322 DFA distinguishability table](programs/322_dfa_minimization_table.c)
- [323 CFG postdominator sets](programs/323_cfg_postdominator_sets.c)
- [324 IR algebraic simplification](programs/324_ir_algebraic_identities.c)
- [325 Recursive-descent arithmetic parser](programs/325_recursive_descent_expression.c)

[Compiler program guide](programs/README_321_325.md) | [Compiler test script](tests/test_programs_321_325.sh)

Run the sample scripts locally:

```bash
bash tests/test_games_56_60.sh
bash tests/test_programs_321_325.sh
```

These examples use bounded educational inputs. Existing code is preserved; the deleted C/C++ CI workflow has not been restored.

## Latest additions: games 61–65 and compiler programs 326–330

This update includes five standalone C11 terminal games, five compiler-design examples, two topic guides, and twenty sample test checks.

### Games 61–65

- [61 Four in a Row 4×4](games/61_four_in_a_row_4x4.c): two-player falling-piece strategy
- [62 Traffic Light Puzzle](games/62_traffic_light_puzzle.c): finite-state sequencing
- [63 Word Chain](games/63_word_chain.c): word-by-word transformations
- [64 Stack Puzzle](games/64_stack_puzzle.c): last-in-first-out mechanics
- [65 Dungeon Keys](games/65_dungeon_keys.c): state flags and unlocking

[Games guide](games/README_61_65.md) | [Games sample checks](tests/test_games_61_65.sh)

### Compiler programs 326–330

- [326 Keyword versus identifier classification](programs/326_lexer_keyword_vs_identifier.c)
- [327 Binary NFA subset acceptance](programs/327_nfa_binary_subset_accept.c)
- [328 Grammar nullable fixed point](programs/328_grammar_nullable_fixedpoint.c)
- [329 CFG dominance query](programs/329_cfg_edge_dominance.c)
- [330 Three-address peephole optimizer](programs/330_tac_peephole_optimizer.c)

[Compiler programs guide](programs/README_326_330.md) | [Compiler sample checks](tests/test_programs_326_330.sh)

```bash
bash tests/test_games_61_65.sh
bash tests/test_programs_326_330.sh
```

Prior source files remain unchanged. The C/C++ GitHub Actions CI workflow remains removed. The new test scripts are for manual execution.

## Latest additions: games 66–70 and compiler programs 331–335

Ten new C11 source files expand the repository to 335 numbered compiler programs, 12 supplemental parser examples, and 70 terminal games.

### Games 66–70

- [66 Mini 2048](games/66_mini_2048.c): compact tile merging
- [67 Compiler Hangman](games/67_hangman_compiler.c): word guessing
- [68 Minesweeper 4×4](games/68_minesweeper_4x4.c): mine-count puzzle
- [69 Logic Gate Challenge](games/69_logic_gate_challenge.c): Boolean logic quiz
- [70 Shortest Path Adventure](games/70_shortest_path_adventure.c): weighted-graph navigation

[Game guide](games/README_66_70.md) | [Game test script](tests/test_games_66_70.sh)

### Compiler programs 331–335

- [331 Arithmetic expression parsing and evaluation](programs/331_precedence_climbing_eval.c)
- [332 DFA language equivalence using a product graph](programs/332_dfa_equivalence_product.c)
- [333 Straight-line TAC liveness trace](programs/333_tac_liveness_sets.c)
- [334 Shift/reduce parentheses trace](programs/334_shift_reduce_parentheses.c)
- [335 Straight-line reaching definitions](programs/335_reaching_definitions.c)

[Compiler guide](programs/README_331_335.md) | [Compiler test script](tests/test_programs_331_335.sh)

```bash
bash tests/test_games_66_70.sh
bash tests/test_programs_331_335.sh
```

The scripts run manually and are not substitutes for broader verification. Existing code remains intact, and the deleted C/C++ GitHub Actions workflow has not been restored.
