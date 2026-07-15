//Given head , the head of a linked list , determine the linked list is a palindrome or not.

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

//function to check whether linked list is palindrome or not.
bool isPalindrome(Node* head ){

    //empty list or single node is alwys palindrome
    if(head == NULL || head->next == NULL) {
        return true;
    }

    //step1: find middle ele of ll
    Node* slow = head;
    Node* fast = head;

    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    //step2: if odd len , skip middle node
    if(fast != NULL) {
        slow = slow->next;
    }

    //step3: reverse second half
    Node* prev = NULL;
    Node* curr = slow;

    while(curr != NULL) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr= nextNode;
    }

    //step4: compare fisrt half and reversed second half
    Node* first = head;
    Node* second = prev;

    while(second != NULL) {
        if(first->val != second->val) {
            return false;
        }
        first = first->next;
        second = second->next;
    }
    return true;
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

    cout << "Linked List: ";
    display(head1);

    if(isPalindrome(head1)) {
        cout << "Palindrome Linked List";
    }
    else {
        cout << "Not a Palindrome Linked List";
    }

    return 0;
}