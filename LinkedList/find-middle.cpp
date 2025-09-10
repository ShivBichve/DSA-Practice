#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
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

    void push_front(int val) {
        Node* newNode = new Node(val);

        if(head == NULL) {
            head = tail = newNode;
        }
        else {
            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int val) {
        Node* newNode = new Node(val);

        if(head == NULL) {
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front() {
        if(head == NULL) {
            cout << "list is empty";
        }

        Node* temp = head;
        head = head->next;

        delete temp;
    }

    void pop_back() {
        if(head == NULL) {
            cout << "list is empty";
        }

        if(head->next == NULL) {
            head = NULL;
            return;
        }

        Node* temp = head;

        while(temp->next != tail) {
            temp = temp->next;
        }

        temp->next = NULL;

        delete tail;
        tail = temp;
    }

    void insert(int val, int pos) {
        if(pos == 0) {
            push_front(val);
            return;
        }

        if(pos < 0) {
            cout << "invalid position" << endl;
            return;
        }

        Node* temp = head;

        for(int i=0; i<pos-1; i++) {
            if(temp == NULL) {
                cout << "invalid position" << endl;
                return;
            }

            temp = temp->next;
        }

        Node* newNode = new Node(val);

        newNode->next = temp->next;
        temp->next = newNode;
    }

    void searchElement(int pos) {
        if(pos < 0) {
            cout << "invalid position" << endl;
            return;
        }

        Node* temp = head;
        int idx = 0;
        
        while(temp != NULL) {
            if(idx == pos) {
                cout << temp->data << endl;
                return;
            }

            temp = temp->next;
            idx++;
        }

        if(temp == NULL) {
            cout << "invalid position" << endl;
            return;
        }

        return;
    }

    void findMiddleBySelf() {
        Node* temp = head;
        int count = 0;

        while(temp != NULL) {
            temp = temp->next;

            count++;
        }

        Node* curr = head;

        for(int i=0; i<(count/2); i++) {
            curr = curr->next;
        }

        cout << count << endl;
        cout << curr->data << endl;
    }

    void findMiddle() {
        Node* slow = head;
        Node* fast = head;

        while(fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        cout << slow->data << endl;
    }

    bool detectCycle() {
        Node* slow = head;
        Node* fast = head;

        while(fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;

            // if(slow == fast) {
            //     return true;
            // }
        }

        cout << slow->data << endl;
    }
  
    void printLL() {
        Node* temp = head;

        while(temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};

int main() {
    List ll;

    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_back(6);

    ll.detectCycle();

    ll.printLL();

    return 0;
}