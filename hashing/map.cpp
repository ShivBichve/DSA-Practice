#include <iostream>
#include <vector>
#include <map>
#include <unordered_map>
using namespace std;

int main() {
    // int size;

    // cout << "enter the size of an array : ";
    // cin >> size;

    // int arr[size];

    // for(int i=0; i<size; i++) {
    //     cout << "enter the value : ";
    //     cin >> arr[i];
    // }

    // map<int, int> m;

    // for(int i=0; i<size; i++) {
    //     m[arr[i]]++;
    // }

    // int q;
    // cout << "enter the value of q : ";
    // cin >> q;

    // while(q--) {
    //     int num;
    //     cout << "enter the value of num : ";
    //     cin >> num;

    //     cout << m[num] << endl;
    // }

    string s;

    cout << "enter any string : ";
    cin >> s;

    map<char, int> m;

    for(int i=0; i<s.size(); i++) {
        m[s[i] - 'a']++;
    }

    int q;

    cout << "enter the value of q : ";
    cin >> q;

    while(q--) {
        char ch;
        cout << "enter the value of char : ";
        cin >> ch;

        cout << m[ch - 'a'] << endl;
    }

    return 0;
}