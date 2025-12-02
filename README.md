# 🎮 Tic Tac Toe (C Console Game)

A simple **Tic Tac Toe** game built in C for the console.  
Two players can play against each other, taking turns as **Player 1 (X)** and **Player 2 (O)**.

---

## ✨ Features
- Classic **3x3 Tic Tac Toe board**
- Two-player mode (Player 1 vs Player 2)
- Detects **wins** (rows, columns, diagonals)
- Detects **draws** when the board is full
- Option to **play again** after each match
- Clean console interface with board redraws

---

## 🛠️ How It Works
1. The board starts numbered **1–9**.
2. Players take turns entering a number to place their mark (**X** or **O**).
3. The game checks for:
   - **Win condition**: three in a row, column, or diagonal.
   - **Draw condition**: board filled with no winner.
4. After the game ends, players can choose to **play again** or quit.

---

## 📂 Project Structure
- `resetBoard()` → Initializes the board with positions 1–9.
- `printBoard()` → Displays the current board state.
- `makeMove()` → Handles player input and validates moves.
- `checkWin()` → Checks if a player has won.
- `checkDraw()` → Checks if the game is a draw.
- `switchPlayer()` → Alternates between Player X and Player O.
- `main()` → Game loop with replay option.

---

## ▶️ How to Run
1. Save the code in a file, e.g., `tictactoe.c`.
2. Compile using a C compiler:
   ```bash
   gcc tictactoe.c -o tictactoe
3. Run the executable:
    ./tictactoe

## 📸 Sample Gameplay

    TIC TAC TOE
    Player 1 (X)  -  Player 2 (O)

    1 | 2 | 3
    ---+---+---
    4 | 5 | 6
    ---+---+---
    7 | 8 | 9

    Player X, enter position (1-9):




