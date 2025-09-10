#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool isSafe(vector<string> &board, vector<vector<string>> &ans, int n, int row, int col) {
    //horizontal
    for(int i=0; i<n; i++) {
        if(board[row][i] == 'Q') {
            return false;
        }
    }

    //vertical
    for(int i=0; i<n; i++) {
        if(board[i][col] == 'Q') {
            return false;
        }
    }

    //left diagonal
    for(int i=row, j=col; i>=0 && j>=0; i--, j--) {
        if(board[i][j] == 'Q') {
            return false;
        }
    }

    //right diagonal
    for(int i=row, j=col; i>=0 && j<n; i--, j++) {
        if(board[i][j] == 'Q') {
            return false;
        }
    }

    return true;
}

void nQueen(vector<string> &board, vector<vector<string>> &ans, int n, int row) {
    if(row == n) {
        ans.push_back({board});
        return;
    }

    for(int i=0; i<n; i++) {
        if(isSafe(board, ans, n, row, i)) {
            board[row][i] = 'Q';
            nQueen(board, ans, n, row+1);

            //backtracking
            board[row][i] = '.';
        }
    }
}

int main() {
    int n = 4;

    //this means every index of board will get n number of dots(.);
    //board[0] = [".",".",".","."];
    //board[1] = [".",".",".","."];
    //board[2] = [".",".",".","."];
    //board[3] = [".",".",".","."];
    vector<string> board(n, string(n, '.'));
    vector<vector<string>> ans;

    nQueen(board, ans, n, 0);

    for(int i=0; i<ans.size(); i++) {
        for(int j=0; j<ans[i].size(); j++) {
            cout << ans[i][j] << endl;
        }

        cout << endl;
    }

    return 0;
}