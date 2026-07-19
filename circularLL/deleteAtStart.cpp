#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* next;
    Node(int data) {
        val = data;
        next = NULL;
    }
};

class circularLinkedList{
    public:
    Node* head;
    
    circularLinkedList() {
        head = NULL;
    }

    void insertAtStart(int val) {
        Node* new_node = new Node(val);

        //if list is empty
        if(head == NULL) {
            head = new_node;
            new_node->next = head;
            return;
        }

        //find the last node
        Node* tail = head;
        while(tail->next != head) {
            tail = tail->next;
        }

        //now tail is pointing to last node- insert new before head
        tail->next = new_node;
        new_node->next = head;
        head = new_node;
    }

    void deleteAtStart() {

        if(head == NULL) {
            return;
        }

        Node* temp = head;
        Node* tail = head;
        
        while(tail->next != head) {
            tail = tail->next;
        }
        head = head->next;
        tail->next = head;
        free(temp);
    }

    void display() {

        if(head == NULL) {
            cout<<"List is empty"<<endl;
            return;
        }

        Node* temp = head;
        do{
            cout<<temp->val<<"->";
            temp = temp->next;
        }
        while(temp != head);
        cout<<"(head)"<<endl;
    }
};

int main() {

    circularLinkedList cll;

    cll.insertAtStart(1);
    cll.insertAtStart(2);
    cll.insertAtStart(3);
    cll.insertAtStart(4);
    cll.insertAtStart(5);

    cll.display();

    cll.deleteAtStart();
    cll.display();


    return 0;
}