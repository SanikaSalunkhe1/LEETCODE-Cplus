//Given the head of a singly linked list, reverse the list and return the reveresed list.
// terative reversal using recursively.
//tc -> o(n) and sc-> o(1)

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
    new_node->next =head;
    head = new_node;
};

void insertAtTail(Node* &head  , int val) {
    Node* new_node = new Node(val);

    if(head == NULL) {
        head = new_node;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL) {
        temp = temp->next;      //move to next node
    }
    temp->next = new_node;             //temp has reached last node so we can add new node after it.
};

void display(Node* head) {

    Node* temp = head;

    while(temp != NULL){
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
};


//using recursion method(recursively case)

Node* reverseLLRecursively(Node* &head) {
    //base case

    if(head == NULL || head->next == NULL){
        return head;
    }

    //recursive case
    Node* new_head = reverseLLRecursively(head->next);
    head->next->next = head;      //head->next is the last node of the reversed linked list
    head->next = NULL;            //head is now the last node of the reversed linked list
    return new_head;              //return the new head of the reversed linked list

}

int main() {

    Node* head = NULL;

    insertAtHead(head , 2);
    display(head);

    insertAtHead(head , 1);
    display(head);

    insertAtTail(head , 3);
    display(head);

    head = reverseLLRecursively(head);
    display(head);

    return 0;
}