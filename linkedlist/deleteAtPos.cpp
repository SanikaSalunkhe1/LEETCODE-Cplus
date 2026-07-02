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

void insertAtHead(Node* &head , int val) {
    Node* new_node = new Node(val);
    new_node->next = head;
    head = new_node;
}

void insertAtTail(Node* &head , int val) {
    Node* new_node = new Node(val);

    Node* temp = head;

    while(temp -> next != NULL) {
        temp = temp -> next;    //move to next node
    }
    temp -> next = new_node;      //temp has reached the last node so we can add new node after it
}

void insertAtPosition(Node* &head , int val , int pos) {

    if(pos == 0) {
        insertAtHead(head , val);
        return;
    }

    Node* new_node = new Node(val);
    Node* temp = head;

    int curr_pos = 0;

    while(curr_pos != pos-1) {
        temp = temp -> next;
        curr_pos++;
    }

    //temp is pointing to node at -1;
    new_node -> next = temp -> next;
    temp-> next = new_node;

}

void updateAtPosition(Node* &head , int k , int val) {
    Node* temp = head;
    
    int curr_pos = 0;
    while(curr_pos != k) {
        temp = temp -> next;
        curr_pos++;
    }
    temp -> val = val;   //temp will be pointing to node at k position so we can update its value
}

void deleteAtHead(Node* &head) {
    Node* temp = head;
    head = head -> next;
    free(temp);   //delete the node at head
}

void deleteAtPos(Node* &head , int pos) {
    if(pos == 0) {
        deleteAtHead(head);
        return;
    }

    int curr_pos = 0;
    Node* prev = head;
    while(curr_pos != pos-1) {
        prev = prev-> next;
        curr_pos++;
    }

    //prev is pointing to node at pos-1
    Node* temp = prev -> next;   //temp is pointing to node at pos
    prev -> next = prev -> next -> next;   //remove the node at pos from the list
    free(temp);   //delete the node at pos
}

void display(Node* head) {
    Node* temp = head;

    while(temp != NULL) {
        cout<<temp->val<<"->";
        temp = temp->next;    //move to next node
    }
    cout<<"NULL"<<endl;
}

int main() {

    Node* head = NULL;

    insertAtHead(head , 2);
    display(head);

    insertAtHead(head , 1);
    display(head);

    insertAtTail(head , 3);
    display(head);

    insertAtPosition(head , 4 , 2);
    display(head);

    updateAtPosition(head , 2 , 5);
    display(head);
    
    return 0;
}