#include <iostream>
#include <vector>
using namespace std;

bool searchInRow(vector<vector<int>>vec, int target, int row) {
    int n = vec[0].size();
    int start = 0, end = n-1;

    while(start <= end) {
        int mid = start + (end-start)/2;

        if(vec[row][mid] == target) {
            return true;
        }

        if(vec[row][mid] < target) {
            start = mid+1;
        }
        else {
            end = mid-1;
        }
    }

    return false;
}

bool searchMatrix(vector<vector<int>>vec, int target) {
    int m = vec.size();
    int n = vec[0].size();

    int startRow = 0, endrow = m-1;

    while(startRow <= endrow) {
        int midRow = startRow + (endrow-startRow)/2;

        if(target >= vec[midRow][0] && target <= vec[midRow][n-1]) {
            return searchInRow(vec, target, midRow);
        }
        else if(target >= vec[midRow][n-1]) {
            startRow = midRow+1;
        }
        else {
            endrow = midRow-1;
        }
    }
    return false;
}

int main() {
    vector<vector<int>>vec = {{1,3,5,7}, {10,11,16,20}, {23,30,34,60}};
    int target = 34;

    cout << searchMatrix(vec, target);

    return 0;
}