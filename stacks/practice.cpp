#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Stack {
private:
    int top;
    int count;
    int* arr;
    int size;

public:
    Stack(int size) {
        this->top = -1;
        this->count = 0;
        this->size = size;
        this->arr = new int [size];
    }

    ~Stack() {
        delete[] arr;
    }

    void push(int val);

    void pop();

    int peek();

    bool isFull();

    bool isEmpty();

    void display();
};

void Stack::push(int val) {
    this->top++;
    this->arr[this->top] = val;
    this->count++;
}

void Stack::pop() {
    if(this->top == -1 || this->count == 0) {
        cout << "stack is empty" << endl;
        return;
    }

    arr[this->top] = 0;
    this->top--;
    this->count--;
}

int Stack::peek() {
    return this->arr[this->top];
}

bool Stack::isEmpty() {
    return this->top == -1 || this->count == 0;
}

bool Stack::isFull() {
    return this->count == this->size;
}

void Stack::display() {
    for(int i=this->top; i>=0; i--) {
        cout << arr[i] << endl;
    }
}

int main() {
    Stack s(3);
    int choice;

    do {
        cout << "enter 1 to push element" << endl;
        cout << "enter 2 to display elements" << endl;
        cout << "enter 3 to pop element" << endl;
        cout << "enter 4 to see peek" << endl;
        cout << "enter 5 to check empty" << endl;
        cout << "enter 6 to check full" << endl;

        cout << "enter your choice : ";
        cin >> choice;

        switch(choice) {
            case 1: {
                int val;

                cout << "enter the value you want to add : ";
                cin >> val;

                s.push(val);

                break;
            }
            case 2: {
                s.display();

                break;
            }
            case 3: {
                s.pop();

                break;
            }
            case 4: {
                cout << s.peek() << endl;

                break;
            }
            case 5: {
                s.isEmpty() ? cout << "stack is empty" << endl : cout << "stack is not empty" << endl;

                break;
            }
            case 6: {
                s.isFull() ? cout << "stack is full" << endl : cout << "stack is not full" << endl;

                break;
            }
        }

    } while(choice != 0);

    return 0;
}