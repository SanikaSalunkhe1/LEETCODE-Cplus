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

        //find tail last node
        Node* tail = head;
        while(tail->next != head) {
            tail = tail->next;
        }

        //insert new node before head
        tail->next = new_node;
        new_node->next = head;
        head = new_node;
    }

    //insert at end
    void insertAtEnd(int val) {
        Node* new_node = new Node(val);

        if(head == NULL) {
            head = new_node;
            new_node->next = head;
            return;
        }

        Node* tail = head;
        while(tail->next != head) {
            tail = tail->next;
        }

        //tail is pointing to last node
        tail->next = new_node;
        new_node->next= head;
    }


    //delete at end
    void deleteAtEnd() {
        
        if(head == NULL){
            return;
        }

        Node* tail = head;
        while(tail->next->next != head) {
            tail = tail->next;
        }
        //tail is pointing to 2nd last node
        Node* temp = tail->next;
        tail->next = head;
        free(temp);
    }

    void display() {
        if(head == NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        Node* temp = head;

        do{
            cout<<temp->val<<"->";
            temp = temp->next;
        } while(temp != head);
        cout<<"(head)"<<endl;
    }
};

int main() {

    circularLinkedList cll;

    cll.insertAtEnd(1);
    cll.insertAtEnd(2);
    cll.insertAtEnd(3);
    cll.insertAtEnd(4);
    cll.insertAtEnd(5);

    cll.display();

    cll.deleteAtEnd();
    cll.display();

    return 0;
}
 