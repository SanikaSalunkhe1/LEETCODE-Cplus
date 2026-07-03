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
};

void insertAtTail(Node* &head , int val) {
    Node* new_node = new Node(val);

    Node* temp = head;

    while(temp -> next != NULL) {
        temp = temp -> next;    //move to next node
    }
    temp -> next = new_node;     //temp has reached the last node so we can add new node after it
}

void display(Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout<<temp->val<<"->";
        temp = temp -> next;    //move to next node
    }
    cout<<"NULL"<<endl;
};


void deleteDuplicateNodes(Node* &head){
    Node* curr_node = head;

    while(curr_node) {
        while(curr_node -> next && curr_node->val == curr_node->next->val) {
            //delete curr->next;
            Node* temp = curr_node->next;
            curr_node->next = curr_node->next->next;
            free(temp);    //delete temp
        }

        //this loop ends when curr node & next node val are diff or //ll ends
        curr_node = curr_node->next;
    }
}

int main() {

    Node* head = NULL;

    insertAtHead(head , 2);
    display(head);

    insertAtHead(head , 1);
    display(head);

    insertAtTail(head , 3);
    display(head);

    insertAtTail(head , 3);
    display(head);

    deleteDuplicateNodes(head);
    display(head);

    return 0;
}