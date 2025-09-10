#include <iostream>
using namespace std;

class circularQueue {
private:
    int* arr;
    int r, f;
    int currSize;
    int cap;

public:
    circularQueue(int size) {
        cap = size;
        arr = new int[cap];
        r = -1, f = 0;
        currSize = 0;
    }

    void push(int val) {
        if(currSize == cap) {
            cout << "array is full...." << endl;
            return;
        }

        r = (r+1) % cap;
        arr[r] = val;
        currSize++;
    }

    void pop() {
        f = (f+1) % cap;
        currSize--;
    }

    int front() {
        return arr[f];
    }

    int rear() {
        return arr[r];
    }

    bool empty() {
        return currSize == 0;
    }

    void print() {
        for(int i=0; i<currSize; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    circularQueue cq(3);

    cq.push(1);
    cq.push(2);
    cq.push(3);

    cq.pop();

    // cout << cq.front() << endl;
    // cout << cq.rear() << endl;

    cq.print();

    return 0;
}