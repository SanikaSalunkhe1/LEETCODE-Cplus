//tc= o(n) sc= o(1)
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

//function to rotate linked list by k steps
Node* rotateByK(Node* &head , int k) {

    if(head == NULL || head->next == NULL) {
        return head;
    }

    int n=1;

    Node* tail = head;

    while(tail->next) {
        tail = tail->next;
        n++;
    }
    k = k % n;

    if(k == 0) return head;

    tail->next =  head;
    Node* temp = head;

    for(int i=1; i<n-k ; i++){
        temp = temp->next;
    }
    Node* newHead = temp->next;
    temp->next = NULL;
    return newHead;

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
    insertAtTail(head1, 3);
    insertAtTail(head1, 2);
    insertAtTail(head1, 1);

    cout << "Original Linked List: ";
    display(head1);

    int k=2;
    head1 = rotateByK(head1 , k);
    
    cout<<"Rotated Linked List:";
    display(head1);

    return 0;
}