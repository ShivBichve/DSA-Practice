#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1 = "helloworld";
    string s2 = "e";

    // this will run only when we cant find s1.find(s2)....
    // this will automatically break when we find s1.find(s2)....
    if(s1.find(s2) == string::npos) {
        cout << "first " << s2 << " found at: " << endl;
    }
    else {
        cout << "hello world";
    }

    return 0;
}