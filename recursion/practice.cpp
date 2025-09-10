#include <iostream>
#include <vector>
using namespace std;

int sum(int x) {
    if(x == 1 || x == 0) {
        return x;
    }

    return x + sum(x-1);
}

int main() {
    cout << sum(5);

    return 0;
}