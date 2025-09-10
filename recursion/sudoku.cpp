#include <iostream>
#include <vector>
#include <string>
using namespace std;

//checks if board already has any dublicate value or not....
bool isValidBoard(int str[9][9]) {
    //Rows
    for(int i=0; i<9; i++) {
        int seen[10] = {0};
        for(int j=0; j<9; j++) {
            int val = str[i][j];
            if(val != 0) {
                if(val < 1 || val > 9 || seen[val]) {
                    return false;
                }
                seen[val] = 1;
            }
        }
    }

    //Cols
    for(int i=0; i<9; i++) {
        int seen[10] = {0};
        for(int j=0; j<9; j++) {
            int val = str[j][i];
            if(val != 0) {
                if(val < 1 || val > 9 || seen[val]) {
                    return false;
                }
                seen[val] = 1;
            }
        }
    }

    //Grid
    for(int boxRow=0; boxRow<3; boxRow++) {
        for(int boxCol=0; boxCol<3; boxCol++) {
            int seen[10] = {0};
            for(int i=0; i<3; i++) {
                for(int j=0; j<3; j++) {
                    int val = str[boxRow*3+i][boxCol*3+j];
                    if(val != 0) {
                        if(val < 1 || val > 9 || seen[val]) {
                            return false;
                        }
                        seen[val] = 1;
                    }
                }
            }
        }
    }

    return true;
}

//checks if we can put that value(1 to 9) or not....
bool isSafe(int str[][9], int row, int col, int dig) {
    //horizontal and vertical
    for(int i=0; i<9; i++) {
        if(str[row][i] == dig || str[i][col] == dig) {
            return false;
        }
    }

    //grid
    int sRow = (row/3) * 3;
    int sCol = (col/3) * 3;

    for(int i=sRow; i<=sRow+2; i++) {
        for(int j=sCol; j<=sCol+2; j++) {
            if(str[i][j] == dig) {
                return false;
            }
        }
    }

    return true;
}

bool sudoku(int str[][9], int row, int col) {
    //baseCase....
    if(row == 9) {
        return true;
    }

    if(col == 9) {
        return sudoku(str, row+1, 0);
    }

    if(str[row][col] != 0) {
        return sudoku(str, row, col+1);
    }

    //try to put value between 1 to 9....
    for(int dig=1; dig<=9; dig++) {
        if(isSafe(str, row, col, dig)) {
            str[row][col] = dig;

            //checks if we can put value between 1 to 9....
            if(sudoku(str, row, col+1)) {
                return true;
            }

            //backtracking
            str[row][col] = 0;
        }
    }

    return false;
}

int main() {
    int str[9][9] = 
    {
        {2, 0, 0, 0, 0, 1, 4, 0, 0},
        {7, 0, 0, 0, 9, 0, 0, 0, 0},
        {0, 3, 0, 0, 5, 6, 0, 0, 2},
        {0, 7, 0, 2, 1, 8, 5, 0, 6},
        {1, 0, 2, 0, 0, 5, 9, 3, 0},
        {0, 6, 0, 0, 0, 9, 0, 0, 0},
        {6, 0, 0, 0, 8, 0, 0, 0, 0},
        {0, 0, 0, 5, 0, 3, 8, 0, 0},
        {4, 1, 8, 0, 2, 0, 0, 6, 0}
    };

    if(isValidBoard(str)) {
        sudoku(str, 0, 0);
    };

    for(int i=0; i<9; i++) {
        for(int j=0; j<9; j++) {
            cout << str[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}