#include <iostream>
using namespace std;

int main() {
    string s;

    cout << "enter any string : ";
    cin >> s;

    //if we want to hash lower or higher char then we need to choose 26 size....
    //but if we want to hash lower and higher char then we need to choose 256 size....
    int hash[26] = {0};

    for(int i=0; i<s.size(); i++) {
        hash[s[i] - 'a']++;
    }

    int q;
    cout << "enter the value of q : ";
    cin >> q;

    while(q--) {
        char ch;
        cout << "enter the charactor you want : ";
        cin >> ch;

        cout << hash[ch - 'a'] << endl;
    }

    return 0;
}