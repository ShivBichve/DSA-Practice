#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    vector<int> arr = {-15, 0};
    unordered_set<int> s;

    int maxPos = 0;
    int maxSum = INT16_MIN;

    for(int i=0; i<arr.size(); i++) {
        if(arr[i] >= 0) {
            s.insert(arr[i]);
        }
        else {
            maxSum = max(maxSum, arr[i]);
        }
    }

    for(auto val : s) {
        maxPos += val;
    }

    if(maxPos > 0) {
        cout << maxPos;
    }
    else {
        cout << maxSum;
    }

    return 0;
}