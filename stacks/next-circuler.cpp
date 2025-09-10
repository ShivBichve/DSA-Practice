#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    vector<int> arr = {1,2,3,4,3};
    int n = arr.size();
    vector<int> ans(n, 0);

    stack<int> s;

    for(int i=2*n-1; i>=0; i--) {
        while(s.size() > 0 && arr[i%n] >= arr[s.top()]) {
            s.pop();
        }

        if(s.empty()) {
            ans[i%n] = -1;
        }
        else {
            ans[i%n] = arr[s.top()];
        }

        s.push(i%n);
    }

    for(int val : ans) {
        cout << val << " ";
    }

    return 0;
}