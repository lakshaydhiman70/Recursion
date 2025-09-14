#include<bits/stdc++.h>
using namespace std;

bool isvalid(int row, int col, char c, vector<vector<char>>& board) {
    for (int i = 0; i < 9; i++) {
        if (board[row][i] == c) return false;
        if (board[i][col] == c) return false;
        if (board[3*(row/3) + i/3][3*(col/3) + i%3] == c) return false;
    }
    return true;
}

/*
This function uses backtracking to try and solve the Sudoku board.

Step-by-step:
1. Loop through each cell of the board.
2. If we find an empty cell ('.'):
   - Try placing digits '1' to '9' one by one.
   - For each digit, check if it is valid in that cell using `isvalid()`.
   - If valid:
       a) Place the digit in the cell.
       b) Recursively call `solve()` to attempt solving the rest of the board.
       c) If the recursive call returns true, it means the board is solved → return true.
       d) Otherwise, reset the cell back to '.' (backtrack) and try the next digit.
   - If no digit works, return false → meaning this path doesn’t lead to a solution.
3. If no empty cells are left, return true → the board is solved.
*/
bool solve(int n, vector<vector<char>>& board) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (board[i][j] == '.') {
                for (char c = '1'; c <= '9'; c++) {
                    if (isvalid(i, j, c, board)) {
                        board[i][j] = c;
                        if (solve(n, board)) {
                            return true;
                        } else {
                            board[i][j] = '.'; // backtrack
                        }
                    }
                }
                return false; // no valid number found for this cell
            }
        }
    }
    return true; // no empty cells left - solved
}


void solveSudoku(vector<vector<char>>& board) {
    solve(board.size(), board);
}



int main(){
    
    vector<vector<char>> board = {
                                    {'5','3','.','.','7','.','.','.','.'},
                                    {'6','.','.','1','9','5','.','.','.'},
                                    {'.','9','8','.','.','.','.','6','.'},
                                    {'8','.','.','.','6','.','.','.','3'},
                                    {'4','.','.','8','.','3','.','.','1'},
                                    {'7','.','.','.','2','.','.','.','6'},
                                    {'.','6','.','.','.','.','2','8','.'},
                                    {'.','.','.','4','1','9','.','.','5'},
                                    {'.','.','.','.','8','.','.','7','9'}
                                };
    solveSudoku(board);

    for(auto &it: board){
        for(auto &res: it){
            cout<<res<<" ";
        }

        cout<<endl;
    }
}