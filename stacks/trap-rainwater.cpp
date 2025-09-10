#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    vector<int> arr = {0,1,0,2,1,0,1,3,2,1,2,1};
    vector<int> ans(arr.size(), 0);

    int rMax = 0, lMax = 0;
    int i = 0;
    int j = arr.size()-1;

    while(i < j) {
        lMax = max(lMax, arr[i]);
        rMax = max(rMax, arr[j]);

        if(lMax < rMax) {
            ans[i] = lMax - arr[i];
            i++;
        }
        else {
            ans[j] = rMax - arr[j];
            j--;
        }
    }

    for(int val : ans) {
        cout << val << " ";
    }

    return 0;
}