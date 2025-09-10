#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {
    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};

    stack<int> s;
    vector<int> ans(prices.size(), 0);

    for(int i=0; i<prices.size(); i++) {
        while(s.size() > 0 && prices[i] >= prices[s.top()]) {
            s.pop();
        }

        if(s.empty()) {
            ans[i] = i+1;
        }
        else {
            ans[i] = i - s.top();
        }

        s.push(i);
    }

    for(int val : ans) {
        cout << val << " ";
    }

    return 0;
}