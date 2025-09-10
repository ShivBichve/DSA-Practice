#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s1 = "hello world";
    int n = s1.length();

    reverse(s1.begin(), s1.end());

    string ans = "";
    for(int i=0; i<n; i++) {
        string word = "";

        while(i < n && s1[i] != ' ') {
            word += s1[i];
            i++;
        }

        reverse(word.begin(), word.end());

        if(word.length() > 0) {
            ans += ' ' + word; 
        }
    }

    cout << ans.substr(1);

    return 0;
}