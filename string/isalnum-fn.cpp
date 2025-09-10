#include <iostream>
using namespace std;

int main() {
    string s = "hello world";
    string reverse;

    for(char val : s) {
        if(isalnum(val)) {
            reverse += val;
        }
    }

    int start = 0, end = reverse.size()-1;

    while(start < end) {
        swap(reverse[start], reverse[end]);
        start++;
        end--;
    }

    cout << reverse;

    return 0;
}