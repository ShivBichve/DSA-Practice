#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int> &vec, int start, int end) {
    int idx = start-1, pivIdx = vec[end];

    // vector<int> vec = {5,2,6,7,1,3,4}; 

    // {1,2,3,4,5,6,7};

    for(int i=start; i<end; i++) {
        if(vec[i] <= pivIdx) {
            idx++;
            swap(vec[i], vec[idx]);
        }
    }

    idx++;
    swap(vec[idx], vec[end]);

    return idx;
}

void quickSort(vector<int> &vec, int start, int end) {
    if(start < end) {
        int pivIdx = partition(vec, start, end);

        //left side
        quickSort(vec, start, pivIdx-1);

        //right side
        quickSort(vec, pivIdx+1, end);
    }
}

int main() {
    vector<int> vec = {5,2,6,7,1,3,4};
    int n = vec.size();

    quickSort(vec, 0, n-1);

    for(int val : vec) {
        cout << val << " ";
    }

    return 0;
}