#include <iostream>
#include <vector>
#include <string>
using namespace std;

void solve(int maze[4][4], int row, int col, string path, vector<string> &ans) {
    if(row == 3 && col == 3) {
        ans.push_back(path);
        return;
    }

    if(maze[row][col] == 0 || row < 0 || col < 0 || row >= 4 || col >= 4) {
        return;
    }

    maze[row][col] = 0;

    //down
    solve(maze, row+1, col, path+'d', ans);

    //up
    solve(maze, row-1, col, path+'u', ans);

    //right
    solve(maze, row, col+1, path+'r', ans);

    //left
    solve(maze, row, col-1, path+'l', ans);

    maze[row][col] = 1;
}

int main() {
    int maze[4][4] = {{1,0,0,0}, {1,1,0,1}, {1,1,0,0}, {0,1,1,1}};
    string path;
    vector<string> ans;

    solve(maze, 0, 0, path, ans);

    for(int i=0; i<ans.size(); i++) {
        cout << ans[i] << endl;
    }

    return 0;
}