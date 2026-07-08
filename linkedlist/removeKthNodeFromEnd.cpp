//gvn the head of linked list , remove the kth node from the end of list and return its head.
//time : o(n)      space: o(1)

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

//insert at head
void insertAtHead(Node* &head , int val) {
    Node* new_node = new Node(val);
    new_node->next = head;
    head = new_node;
}

//insert at tail
void insertAtTail(Node* &head , int val) {
    Node* new_node = new Node(val);

    if(head == NULL) {
        head = new_node;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = new_node;
}

//display linked list
void display(Node* head) {
    Node* temp =head;

    while(temp != NULL){
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}

//function for removeKthNodeFrom end
void removeKthNodeFromEnd(Node* &head , int k) {

    if(head == NULL) {
        return;
    }

    Node* ptr1 = head;
    Node* ptr2 = head;

    while(k--) {

        if(ptr2 == NULL) {
            return;       //invalid k
        }
        ptr2 = ptr2->next;
    }

    //delete first node
    if(ptr2 == NULL) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    while(ptr2->next != NULL) {
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }

    Node* temp = ptr1->next;
    ptr1->next = ptr1->next->next;
    delete temp;
     
}


int main() {

    Node* head = NULL;

    insertAtHead(head , 2);
    display(head);

    insertAtHead(head , 1);
    display(head);

    insertAtTail(head , 3);
    display(head);

    removeKthNodeFromEnd(head , 2);
    display(head);

    return 0;
}