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

    //Insert at the beginning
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

    //Display the list
    void display() {
        Node* temp = head;

        while(temp != NULL) {
            cout<<temp->val<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
};


int main() {

    doublyLinkedList dll;

    dll.insertAtStart(1);
    dll.insertAtStart(2);
    dll.insertAtStart(3);
    
    dll.display();
    return 0;
}