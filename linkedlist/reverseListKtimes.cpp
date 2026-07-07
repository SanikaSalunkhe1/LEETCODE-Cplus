//Given the head of a linked list, reverse the nodes of list k at a time and return the modified list.
// terative reversal using pointers method
//tc -> o(n) and Space = O(n/k)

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

Node* reverseKLL(Node* &head , int k) {

    //check whether k nodes are available
    Node* temp = head;
    int count = 0;

    while(temp != NULL && count < k) {
        temp = temp->next;
        count++;
    }

    //less than k nodes
    if(count < k) {
        return head;
    }

    //reverse first k nodes
    Node* prevPtr = NULL;
    Node* currPtr = head;

    while(currPtr != NULL && count < k) {
        Node* nextPtr = currPtr->next;
        currPtr->next = prevPtr;
        prevPtr = currPtr;
        currPtr = nextPtr;
        count++;
    }

    //reverse remaining list
    if(currPtr != NULL) {
        Node* new_head = reverseKLL(currPtr , k);
        head->next = new_head;
    }
    return prevPtr;      //prevPtr is now the new head of the reversed linked list
};


int main() {

    Node* head = NULL;

    insertAtHead(head , 2);
    display(head);

    insertAtHead(head , 1);
    display(head);

    insertAtTail(head , 3);
    display(head);

    head = reverseKLL(head , 2);
    display(head);

    return 0;
}