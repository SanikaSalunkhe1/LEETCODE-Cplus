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

Node* oddEvenLinkedList(Node* &head) {

    if(head == NULL || head->next == NULL) {
        return head;
    }

    Node* evenHead = head->next;
    Node* oddptr = head;
    Node* evenptr = evenHead;

    while(evenptr != NULL && evenptr->next != NULL) {
        oddptr->next = evenptr->next;
        oddptr = oddptr->next;

        evenptr->next = oddptr->next;
        evenptr = evenptr->next;
    }
    oddptr->next = evenHead;
    return head;
}  

void display(Node* head) {
    Node* temp = head;

    while(temp != NULL) {
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
} 

int main() {

    Node* head1 = NULL;

    insertAtTail(head1, 1);
    insertAtTail(head1, 2);
    insertAtTail(head1, 3);
    insertAtTail(head1, 4);
    insertAtTail(head1, 5);
    insertAtTail(head1, 6);

    cout << "Original Linked List: ";
    display(head1);

    head1 = oddEvenLinkedList(head1);
    
    cout<<"Odd even Linked List:";
    display(head1);

    return 0;
}