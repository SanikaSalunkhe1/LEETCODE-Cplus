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

void deleteAtTail(Node* &head) {
    Node* second_last = head;

    while(second_last -> next -> next != NULL) {
        second_last = second_last -> next;   //move to next node
    }

    //now second_last is pointing to second last node
    Node* temp = second_last -> next;  //temp is pointing to last node
    second_last -> next = NULL;   //remove the last node from the list
    free(temp);   //delete the last node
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

    deleteAtTail(head);
    display(head);

    return 0;
}