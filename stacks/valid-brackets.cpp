#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValid(string str) {
    if(str.size() == 0) {
        return false;
    }

    stack<char> s;

    for(int i=0; i<str.size(); i++) {
        if(str[i] == '(' || str[i] == '{' || str[i] == '[') {
            s.push(str[i]);
        }
        else {
            if((s.top() == '(' && str[i] == ')') ||
                (s.top() == '{' && str[i] == '}') ||
                (s.top() == '[' && str[i] == ']')) {

                    s.pop();

            } 
            else {
                return false;
            }
        }
    }

    return s.size() == 0 ? true : false;
}

int main() {
    string str = {"(()"};

    cout << isValid(str);

    return 0;
}