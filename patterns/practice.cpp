#include <iostream>
using namespace std;

int main() {
    // for(int i=0; i<5; i++) {
    //     for(int j=0; j<5; j++) {
    //         if(i == 0 || j == 4 || i == 4 || j == 0) {
    //             cout << "* ";
    //         }
    //         else {
    //             cout << "  ";
    //         }
    //     }

    //     cout << endl;
    // }

    // for(int i=0; i<3; i++) {
    //     for(int j=i; j<3; j++) {
    //         cout << " ";
    //     }

    //     for(int j=0; j<i+1; j++) {
    //         cout << i+1 << " ";
    //     }

    //     cout << endl;
    // }

    // for(int i=0; i<4; i++) {
    //     for(int j=0; j<i; j++) {
    //         cout << " ";
    //     }

    //     for(int j=i; j<4; j++) {
    //         cout << i+1 << " ";
    //     }

    //     cout << endl;
    // }

    // for(int i=0; i<5; i++) {
    //     for(int j=i; j<4; j++) {
    //         cout << "  ";
    //     }

    //     for(int j=i+1; j>0; j--) {
    //         cout << j << " ";
    //     }

    //     cout << endl;
    // }

    // for(int i=5; i>0; i--) {
    //     for(int j=0; j<i-1; j++) {
    //         cout << "  ";
    //     }

    //     for(int j=0; j<i; j++) {
    //         cout << j+1 << " ";
    //     }

    //     cout << endl;
    // }

    // for(int i=0; i<4; i++) {
    //     for(int j=0; j<i; j++) {
    //         cout << " ";
    //     }

    //     for(int j=i; j<4; j++) {
    //         cout << "* ";
    //     }

    //     cout << endl;
    // }

    // for(int i=0; i<3; i++) {
    //     for(int j=i; j<2; j++) {
    //         cout << " ";
    //     }

    //     for(int j=0; j<i+2; j++) {
    //         cout << "* ";
    //     }

    //     cout << endl;
    // }

    for(int i=0; i<5; i++) {
        for(int j=0; j<i+1; j++) {
            cout << "* ";
        }

        for(int j=0; j<2*(5-i)-2; j++) {
            cout << "  ";
        }

        for(int j=0; j<i+1; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    for(int i=0; i<5; i++) {
        for(int j=i; j<4; j++) {
            cout << "* ";
        }

        for(int j=0; j<2*(i+1); j++) {
            cout << "  ";
        }

        for(int j=i; j<4; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    return 0;
}