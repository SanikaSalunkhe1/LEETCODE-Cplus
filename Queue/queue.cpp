#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

class Queue {
    Node* head;
    Node* tail;
    int size;

public:
    Queue() {
        this->head = NULL;
        this->tail = NULL;
        this->size = 0;
    }

    // Insert an element
    void enqueue(int data) {
        Node* newNode = new Node(data);

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }

        size++;
    }

    // Remove an element
    void dequeue() {

        if (head == NULL) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        Node* oldHead = head;
        head = head->next;

        if (head == NULL) {
            tail = NULL;
        }

        delete oldHead;
        size--;
    }

    int getSize() {
        return size;
    }

    bool isEmpty() {
        return head == NULL;
    }

    int front() {
        if (head == NULL) {
            return -1;
        }

        return head->data;
    }
};

int main() {

    Queue qu;

    qu.enqueue(10);
    qu.enqueue(20);
    qu.enqueue(30);

    qu.dequeue();

    qu.enqueue(40);

    cout << qu.front() << endl;

    qu.dequeue();

    cout << qu.front() << endl;

    cout << "Queue Size = " << qu.getSize() << endl;

    return 0;
}