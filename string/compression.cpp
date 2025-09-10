#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<char>chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    int n = chars.size();
    int idx = 0, i = 0;

    for(int i=0; i<n; i++) {
        char ch = chars[i];
        int count = 0;

        while(ch == chars[i] && i < n) {
            count++;
            i++;
        }

        if(count == 1) chars[idx++] = ch;
        else {
            chars[idx++] = ch;
            string str = to_string(count);
            for(char digit : str) {
                chars[idx++] = digit;
            }
        }

        i--;
    }

    chars.resize(idx);

    for(int i=0; i<idx; i++) {
        cout << chars[i] << " ";
    }

    return 0;
}