#include <iostream>
using namespace std;

int main() {
    int n = 10;

    for(int i=0; i<n; i++) {
        for(int j=0; j<i+1; j++) {
            cout << "* ";
        }

        for(int j=0; j<2*(n-i)-2; j++) {
            cout << "  ";
        }

        for(int j=0; j<i+1; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    for(int i=0; i<n; i++) {
        for(int j=i; j<n; j++) {
            cout << "* ";
        }

        for(int j=0; j<2*i; j++) {
            cout << "  ";
        }

        for(int j=i; j<n; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    // for(int i=0; i<n; i++) {
    //     for(int j=0; j<i+1; j++) {
    //         cout << "*";
    //     }

    //     for(int j=0; j<2*(n-i)-2; j++) {
    //         cout << " ";
    //     }

    //     // for(int j=n-i-1; j>0; j--) {
    //     //     cout << " ";
    //     // }

    //     for(int j=0; j<i+1; j++) {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }

    // for(int i=0; i<n; i++) {
    //     for(int j=n; j>i; j--) {
    //         cout << "*";
    //     }

    //     for(int j=0; j<2*i; j++) {
    //         cout << " ";
    //     }

    //     // for(int j=0; j<i; j++) {
    //     //     cout << " ";
    //     // }

    //     for(int j=n; j>i; j--) {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }

    return 0;
}