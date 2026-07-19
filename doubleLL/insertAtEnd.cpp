#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* prev;
    Node* next;
    Node(int data) {
        val = data;
        prev = NULL;
        next = NULL;
    }
};

class doublyLinkedList{
    public:
    Node* head;
    Node* tail;

    doublyLinkedList() {
        head = NULL;
        tail = NULL;
    }

    //insert at beginning
    void insertAtStart(int val) {
        Node* new_node = new Node(val);

        if(head == NULL) {
            head = new_node;
            tail = new_node;
            return;
        }

        new_node->next = head;
        head->prev = new_node;
        head = new_node;
    }

    //insertAtend
    void insertAtEnd(int val) {
        Node* new_node = new Node(val);

        if(tail == NULL) {
            head = new_node;
            tail = new_node;
            return;
        }
        tail->next = new_node;
        new_node->prev= tail;
        tail = new_node;
        return;
    }

    //display the list
    void display() {
        Node* temp = head;

        while(temp != NULL) {
            cout<<temp->val<<"->";
            temp= temp->next;
        }
        cout<<"NULL"<<endl;
    }
};

int main() {

    doublyLinkedList dll;
    
    dll.insertAtEnd(1);
    dll.display();
    dll.insertAtEnd(2);
    dll.display();
    dll.insertAtEnd(3);
    dll.display();

    return 0;
}