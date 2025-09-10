#include <iostream>
#include <vector>
using namespace std;

int merge(vector<int> &arr, int start, int end, int mid) {
    vector<int> temp;
    int i=start, j=mid+1;

    // vector<int> arr = {12, 31, 35, 8, 32, 17};

    // vector<int> temp = {8, 12, 31, 32, 17, 35};

    while(i <= mid && j <= end) {
        if(arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while(j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    //here i-start bcs we want to start temp[0], temp[1]....
    //means first temp[i(start) - start = 0];
    //means second temp[i(start+1) - start = 1]; ans so on until end.....
    for(int i=start; i<=end; i++) {
        arr[i] = temp[i-start];
    }
}

int mergeSort(vector<int> &arr, int start, int end) {
    if(start < end) {
        int mid = start + (end-start)/2;

        //left part
        mergeSort(arr, start, mid);

        //right part
        mergeSort(arr, mid+1, end);

        //merging array
        merge(arr, start, end, mid);
    }
}

int main() {
    vector<int> arr = {12, 31, 35, 8, 32, 17};
    int n = arr.size();

    mergeSort(arr, 0, n-1);

    for(int i=0; i<arr.size(); i++) {
        cout << arr[i] << " ";
    }

    return 0;
}