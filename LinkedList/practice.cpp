#include <iostream>
using namespace std;

class Node {
public:
    Node* next;
    Node* prev;
    int data;

    Node(int val) {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

class List {
private:
    Node* head;
    Node* tail;

public:
    List() {
        head = tail = NULL;
    }

    void push_front(int data) {
        Node* newNode = new Node(data);

        if(head == NULL) {
            head = tail = newNode;
        }
        else {
            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int data) {
        Node* newNode = new Node(data);

        if(head == NULL) {
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void getHeadTail() {
        cout << head->data << endl;
        cout << tail->data << endl;
    }

    void print() {
        Node* temp = head;

        while(temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    void printReverse() {
        Node* temp = tail;

        while(tail != NULL) {
            cout << tail->data << " ";
            temp = temp->prev;
        }

        cout << endl;
    }
};

int main() {
    List ll;

    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);

    // ll.push_back(1);
    // ll.push_back(2);
    // ll.push_back(3);

    // ll.getHeadTail();

    ll.print();

    ll.printReverse();

    return 0;
}