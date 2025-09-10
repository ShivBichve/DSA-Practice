#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
using namespace std;

int main() {
    string s = "ababcbacadefegdehijhklij";
    unordered_map<char, int> m;

    for(int i=0; i<s.size(); i++) {
        m[s[i]] = i;
    }

    for(auto val : m) {
        cout << val.first << " " << val.second << endl;
    }

    return 0;
}