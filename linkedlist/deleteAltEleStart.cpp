//Given the head of linked list , delete every alternate ele from list starting from second ele.
//condition: curr-> next == NULL(odd)     ,  curr == NULL(even)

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

class LinkedList{
    public:
    Node* head;
    LinkedList(){
        head = NULL;
    }
    void insertAtTail(int val) {
        Node* new_node = new Node(val);

        if(head == NULL) {
            head = new_node;
            return;
        }

        Node* temp = head;
        while(temp -> next != NULL) {
            temp = temp -> next;    //move to next node
        }
        temp -> next = new_node;      //temp has reached the last node so we can add new node after it
    }

    void display() {
        Node* temp = head;
        while( temp != NULL) {
            cout<<temp->val<<"->";
            temp = temp->next;    //move to next node
        }
        cout<<"NULL"<<endl;
    }
};

// removed global insertAtTail; now a LinkedList member

void deleteAlternateNodes(Node* &head) {
    Node* curr_node = head;

    while(curr_node != NULL && curr_node -> next != NULL) {
        Node* temp = curr_node -> next;   //temp is pointing to node to be deleted
        curr_node -> next = curr_node -> next -> next;   //remove the node from the list
        delete temp;   //delete the node
        curr_node = curr_node -> next;   //move to next node
    }
}


int main() {
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.display();

    deleteAlternateNodes(ll.head);
    ll.display();

    return 0;
}