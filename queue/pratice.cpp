#include <iostream>
#include <queue>
#include <stack>
using namespace std;

class Queue {
private:
    int* arr;
    int front;
    int rear;
    int size;
    int count;

public:
    Queue(int size) {
        this->size = size;
        this->arr = new int[this->size];
        this->front = -1;
        this->rear = -1;
        this->count = 0;
    }

    void push(int val) {
        if(this->front == -1 || this->rear == -1) {
            this->front++;
            this->rear++;
            this->arr[this->rear] = val;
            this->count++;
        }
        else {
            this->rear++;
            this->arr[this->rear] = val;
            this->count++;
        }
    }

    void pop() {
        if(this->front == this->rear) {
            this->front = -1;
            this->rear = -1;
        } else {
            this->arr[this->front] = 0;
            this->front++;
            this->count--;
        }
    }

    void dispay() {
        for(int i=this->front; i<=this->rear; i++) {
            cout << this->arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    // Queue q(3);

    // q.push(1);
    // q.push(2);
    // q.push(3);

    // q.pop();
    // q.pop();
    // q.pop();

    // q.dispay();

    // string str = "nayan";
    // stack<char> s;

    // for(char val : str) {
    //     s.push(val);
    // }

    // for(char val : str) {
    //     if(s.top() != val) {
    //         cout << "is not palindrom...." << endl;
    //         return 0;
    //     }

    //     s.pop();
    // }

    // cout << "is palindrom...." << endl;

    // stack<int> s;
    // stack<int> s2;

    // s.push(100);
    // s.push(293);
    // s.push(30);
    // s.push(33);
    // s.push(30);

    // while(!s.empty()) {
    //     int temp = s.top();
    //     s.pop();

    //     while(!s2.empty() && s2.top() < temp) {
    //         s.push(s2.top());
    //         s2.pop();
    //     }

    //     s2.push(temp);
    // }

    // while(!s2.empty()) {
    //     cout << s2.top() << " ";
    //     s2.pop();
    // }

    stack<int> s;
    int n = 10;

    while(n > 0) {
        s.push(n % 2);
        n /= 2;
    }

    while(!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }

    return 0;
}