#include <iostream>
#include <string>
#include <vector>
using namespace std;

// any class which contains pure virtual function becomes abstraction class...
// also remember you can not create objects from abstraction classes...
// below class means that child class of shape will receive draw function and can change manually...
class Shape {
    virtual void draw() = 0; // pure virtual function
};

class Circle : public Shape {
public:

    void draw() {
        cout << "this is circle function" << endl;
    }
};

class Square : public Shape {
public:

    void draw() {
        cout << "this is function for square";
    }
};

int main() {
    Circle c1;
    Square s1;

    c1.draw();
    s1.draw();

    return 0;
}