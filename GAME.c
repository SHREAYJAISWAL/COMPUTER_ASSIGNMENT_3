#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

char board[3][3];
char currentPlayer;

void resetBoard() {
    char start = '1';
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = start++;
        }
    }
}

void printBoard() {
    system("cls");
    printf("\n TIC TAC TOE\n");
    printf(" Player 1 (X)  -  Player 2 (O)\n\n");

    for (int i = 0; i < 3; i++) {
        printf("  %c | %c | %c\n", board[i][0], board[i][1], board[i][2]);
        if (i < 2) printf(" ---+---+---\n");
    }
}

int checkWin() {
    // Rows
    for (int i = 0; i < 3; i++)
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return 1;

    // Columns
    for (int j = 0; j < 3; j++)
        if (board[0][j] == board[1][j] && board[1][j] == board[2][j])
            return 1;

    // Diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return 1;

    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return 1;

    return 0;
}

int checkDraw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return 0;
    return 1;
}

void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

void makeMove() {
    int choice;
    printf("\nPlayer %c, enter position (1-9): ", currentPlayer);
    scanf("%d", &choice);

    if (choice < 1 || choice > 9) {
        printf("Invalid move! Try again.\n");
        getch();
        return;
    }

    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    if (board[row][col] == 'X' || board[row][col] == 'O') {
        printf("Position already taken! Try again.\n");
        getch();
    } else {
        board[row][col] = currentPlayer;
    }
}

int main() {
    char playAgain;

    do {
        resetBoard();
        currentPlayer = 'X';

        while (1) {
            printBoard();
            makeMove();

            if (checkWin()) {
                printBoard();
                printf("\n#$ Player %c Wins! #$\n", currentPlayer);
                break;
            }

            if (checkDraw()) {
                printBoard();
                printf("\n It's a Draw!\n");
                break;
            }

            switchPlayer();
        }

        printf("\nPlay again? (Y/N): ");
        playAgain = getch();

    } while (playAgain == 'Y' || playAgain == 'y');

    printf("\nThanks for playing!\n");
    return 0;
}
