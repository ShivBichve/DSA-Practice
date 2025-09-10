#include <iostream>
#include <vector>
#include <string>
using namespace std;

int add(int a, int b) {
    return a+b;
}

void print(string name) {
    cout << "hello : " << name << endl;
}

void A() {
    cout << "hello world" << endl;
}

void B(void (*ptr)()) {
    ptr();
}

int main() {
    // int* arr = new int[5];

    // arr[0] = 1;
    // arr[1] = 2;
    // arr[2] = 3;
    // arr[3] = 4;
    // arr[4] = 5;

    // for(int i=0; i<5; i++) {
    //     cout << arr[i] << " ";
    // }

    // delete[] arr;

    // int c;

    // int (*p)(int, int);
    // p = add;
    // c = (*p)(10,5);

    // cout << c << endl;

    // void (*ptr)(string);
    // ptr = print;
    // ptr("paresh");

    // void (*p)() = A;
    // B(p);

    vector<int> arr = {5};
    int ans = 0;

    for(int i=0; i<arr.size(); i++) {
        ans ^= arr[i];
    }

    cout << ans;

    return 0;
}