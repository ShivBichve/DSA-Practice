#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    // stack<int> s1;
    // stack<int> s2;

    // s1.push(10000);
    // s1.push(2);
    // s1.push(3);
    // s1.push(484);
    // s1.push(50);

    // while(!s1.empty()) {
    //     int temp = s1.top();
    //     s1.pop();

    //     while(!s2.empty() && s2.top() < temp) {
    //         s1.push(s2.top());
    //         s2.pop();
    //     }

    //     s2.push(temp);
    // }

    // while(!s2.empty()) {
    //     cout << s2.top() << " ";
    //     s2.pop();
    // }

    vector<int> arr = {6,8,0,1,3};
    vector<int> ans(arr.size());

    stack<int> s;

    for(int i=0; i<arr.size(); i++) {
        while(s.size() > 0 && arr[i] > arr[s.top()]) {
            s.pop();
        }

        if(s.empty()) {
            ans[i] = -1;
        } else {
            ans[i] = arr[s.top()];
        }

        s.push(i);
    }

    for(int val : ans) {
        cout << val << " ";
    }

    return 0;
}