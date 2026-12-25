# C++ Projects

Console projects written in C++ while learning the language.

## Tic Tac Toe (`checkbox_game.cpp`)

A two-player Tic Tac Toe game played in the terminal.

- Player 1 is **X**, Player 2 is **O**.
- Pick a square by typing its number (1–9) on the board.
- The game checks every row, column and diagonal for a win, and calls a draw when the board is full.

### Build and run

```bash
g++ checkbox_game.cpp -o tictactoe
./tictactoe           # on Windows: tictactoe.exe
```

> The board is redrawn with `system("cls")`, which clears the screen on Windows. On Linux or macOS the game still works, but the screen won't clear between turns.

## Topics

2D arrays · Functions · Global state · Game loop · Input validation
