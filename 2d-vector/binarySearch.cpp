#include <iostream>
#include <vector>
using namespace std;

bool searchMatrix(vector<vector<int>>vec, int target) {
    int m = vec.size(), n = vec[0].size();

    int row = 0, col = n-1;

    while(row < m && col >= 0) {
        if(target == vec[row][col]) {
            return true;
        }
        else if(target <= vec[row][col]) {
            col--;
        }
        else if(target >= vec[row][col]) {
            row++;
        }
    }

    return false;
}

int main() {
    vector<vector<int>>vec = {{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24},{18,21,23,26,30}};
    int target = 5;

    cout << searchMatrix(vec, target);

    return 0;
}