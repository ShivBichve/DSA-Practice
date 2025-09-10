#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    vector<int> arr = {2,1,5,6,2,3};
    vector<int> right(arr.size(), 0);
    vector<int> left(arr.size(), 0);
    
    stack<int> s;

    for(int i=arr.size()-1; i>=0; i--) {
        while(s.size() > 0 && arr[i] <= arr[s.top()]) {
            s.pop();
        }

        right[i] = s.empty() ? -1 : s.top();

        s.push(i);
    } 

    for(int val : right) {
        cout << val << " ";
    }

    while(!s.empty()) {
        s.pop();
    }

    for(int i=0; i<arr.size(); i++) {
        while(s.size() > 0 && arr[i] <= arr[s.top()]) {
            s.pop();
        }

        left[i] = s.empty() ? -1 : s.top();

        s.push(i);
    }

    cout << endl;

    for(int val : left) {
        cout << val << " ";
    }

    // int ans = 0;
    // for(int i=0; i<arr.size(); i++) {
    //     int width = right[i] - left[i] - 1;
    //     int area = arr[i] * width;
    //     ans = max(ans, area);
    // }

    // cout << ans << " ";

    return 0;
}