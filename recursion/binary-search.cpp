#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>vec, int start, int end, int target) {
    int mid = start + (end - start)/2;

    if(vec[mid] == target) {
        return mid;
    }

    if(vec[mid] <= target) {
        return binarySearch(vec, mid+1, end, target);
    }
    else {
        return binarySearch(vec, start, mid-1, target);
    }

    return -1;
}

int main() {
    vector<int>vec = {1,3,5,6,8,9,11};
    int n = vec.size();
    int start = 0, end = n-1, target = 11;

    cout << binarySearch(vec, start, end, target);

    return 0;
}