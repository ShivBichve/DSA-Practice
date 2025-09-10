#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Person {
public:

    string name;
    int age;

    Person(string name, int age) {
        this->name = name;
        this->age = age;
    }
};

class Student : public Person {
public:
    int rollNo;

    Student(string name, int age, int rollNo) : Person(name, age){
        this->rollNo = rollNo;
    }

    void printAll() {
        cout << "name : " << name << endl;
        cout << "age : " << age << endl;
        cout << "RollNo : " << rollNo << endl;
    }
};

int main() {
    Student s1("aman", 20, 54);
    s1.printAll();

    return 0;
}