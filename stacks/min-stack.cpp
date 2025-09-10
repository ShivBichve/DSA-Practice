#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class minStack {
private:
    vector<int> vec;

public:
    stack<pair<int, int>> s;

    void push(int val) {
        if(s.empty()) {
            s.push({val, val});
        }
        else {
            int minValue = min(val, s.top().second);
            s.push({val, minValue});
        }
    }

    void pop() {
        s.pop();
    }

    int top() {
        return s.top().first;
    }

    int getMin() {
        return s.top().second;
    }

    bool empty() {
        return vec.size() == 0;
    }

    void display() {
        while(s.size() > 0) {
            cout << s.top().first << " ";
            s.pop();
        }
    }
};

int main() {
    minStack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << s.getMin();

    return 0;
}