#include <iostream>
#include <vector>
using namespace std;

int main() {
    int size;

    cout << "enter the size of an array : ";
    cin >> size;

    int arr[size];

    for(int i=0; i<size; i++) {
        cout << "enter the value : ";
        cin >> arr[i];
    }

    int hash[13] = {0};
    for(int i=0; i<size; i++) {
        hash[arr[i]]++;
    }

    int q;
    cout << "enter the value of q : ";
    cin >> q;

    while(q--) {
        int num;
        cout << "enter the value of num : ";
        cin >> num;
        cout << hash[num] << endl;
    }

    return 0;
}