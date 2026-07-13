/*
    TASK 3: Sudoku Solver
    -----------------------
    9x9 grid Backtracking algorithm se solve karta hai.
    0 = empty cell (jo fill karni hai)
*/

#include <iostream>
#include <iomanip>
using namespace std;

const int N = 9;

// ---------------------------------------------------------
// Board ko professional look ke saath print karta hai
// 3x3 blocks ko clearly separate karta hai
// ---------------------------------------------------------
void printBoard(int board[N][N]) {
    for (int row = 0; row < N; row++) {
        if (row % 3 == 0) {
            cout << "+-------+-------+-------+\n";
        }
        for (int col = 0; col < N; col++) {
            if (col % 3 == 0) cout << "| ";
            if (board[row][col] == 0)
                cout << ". ";
            else
                cout << board[row][col] << " ";
        }
        cout << "|\n";
    }
    cout << "+-------+-------+-------+\n";
}

// ---------------------------------------------------------
// Check karta hai ke number = 'num' us row mein already hai ya nahi
// ---------------------------------------------------------
bool isInRow(int board[N][N], int row, int num) {
    for (int col = 0; col < N; col++)
        if (board[row][col] == num) return true;
    return false;
}

// ---------------------------------------------------------
// Check karta hai ke number = 'num' us column mein already hai ya nahi
// ---------------------------------------------------------
bool isInCol(int board[N][N], int col, int num) {
    for (int row = 0; row < N; row++)
        if (board[row][col] == num) return true;
    return false;
}

// ---------------------------------------------------------
// Check karta hai ke number = 'num' us 3x3 sub-grid mein already hai ya nahi
// ---------------------------------------------------------
bool isInBox(int board[N][N], int boxStartRow, int boxStartCol, int num) {
    for (int row = 0; row < 3; row++)
        for (int col = 0; col < 3; col++)
            if (board[boxStartRow + row][boxStartCol + col] == num)
                return true;
    return false;
}

// ---------------------------------------------------------
// Overall validation: row, column, aur box teeno check karta hai
// ---------------------------------------------------------
bool isSafe(int board[N][N], int row, int col, int num) {
    return !isInRow(board, row, num) &&
           !isInCol(board, col, num) &&
           !isInBox(board, row - row % 3, col - col % 3, num);
}

// ---------------------------------------------------------
// Backtracking Algorithm: Sudoku solve karta hai
// Return true agar solution mil jaye, false agar possible na ho
// ---------------------------------------------------------
bool solveSudoku(int board[N][N]) {
    for (int row = 0; row < N; row++) {
        for (int col = 0; col < N; col++) {

            if (board[row][col] == 0) {   // Empty cell mila
                for (int num = 1; num <= 9; num++) {

                    if (isSafe(board, row, col, num)) {
                        board[row][col] = num;   // Number place karo

                        if (solveSudoku(board))  // Aage recursive call
                            return true;

                        board[row][col] = 0;     // Backtrack: undo kar do
                    }
                }
                return false;   // Koi number fit nahi hua -> pichay wapis jao
            }
        }
    }
    return true;   // Sab cells fill ho gaye -> solved!
}

int main() {
    // 0 = empty cell. Yeh aik standard sample puzzle hai.
    int board[N][N] = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}
    };

    cout << "===============================\n";
    cout << "        SUDOKU SOLVER\n";
    cout << "===============================\n\n";

    cout << "Original Puzzle:\n\n";
    printBoard(board);

    // ---- Optional: user apni puzzle bhi enter kar sake ----
    char useCustom;
    cout << "\nDo you want to enter your own puzzle instead? (y/n): ";
    cin >> useCustom;

    if (tolower(useCustom) == 'y') {
        cout << "\nEnter the 9x9 grid row by row (use 0 for empty cells):\n";
        for (int row = 0; row < N; row++) {
            cout << "Row " << row + 1 << " (9 numbers separated by space): ";
            for (int col = 0; col < N; col++) {
                cin >> board[row][col];
            }
        }
        cout << "\nYour Puzzle:\n\n";
        printBoard(board);
    }

    cout << "\nSolving...\n\n";

    if (solveSudoku(board)) {
        cout << "Solved Sudoku:\n\n";
        printBoard(board);
    } else {
        cout << "No solution exists for this puzzle!\n";
    }

    return 0;
}