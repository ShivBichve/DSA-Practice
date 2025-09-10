#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Teacher {
public:

    string name;
    string dep;
    string subject;
    double salary;

    Teacher(string name, string dep, string subject, double salary) {
        this->name = name;
        this->dep = dep;
        this->subject = subject;
        this->salary = salary;
    }

    void printAll() {
        cout << "name : " << name << endl;
        cout << "department : " << dep << endl;
        cout << "subject : " << subject << endl;
        cout << "salary : " << salary << endl;
    }

    void changeDep(string newDep) {
        dep = newDep;
    }
};

class Students {
public:

    string name;
    double* cgpaPtr;

    Students(string name, double cgpa) {
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }

    Students(Students &obj) {
        this->name = obj.name;
        cgpaPtr = new double;
        *cgpaPtr = *obj.cgpaPtr;
    }

    void printAll() {
        cout << "name : " << name << endl;
        cout << "cgpa : " << *cgpaPtr << endl;
    }
};

int main() {
    // Teacher t1("teacher", "computer science", "c++", 50000);
    // t1.printAll();

    // Teacher t2(t1);
    // t2.printAll();

    Students s1("rahul", 9.4);
    s1.printAll();
    

    Students s2(s1);
    *(s2.cgpaPtr) = 9.6;
    s2.name = "neha";
    s2.printAll();

    return 0;
}