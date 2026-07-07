// Given the heads of two singly linked lists, return the node at which
// the two lists intersect. If the two linked lists have no intersection,
// return NULL.
//
// Time Complexity: O(N + M)
// Space Complexity: O(1)

#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;

    Node(int data) {
        val = data;
        next = NULL;
    }
};

// Insert at Head
void insertAtHead(Node* &head, int val) {
    Node* new_node = new Node(val);
    new_node->next = head;
    head = new_node;
}

// Insert at Tail
void insertAtTail(Node* &head, int val) {
    Node* new_node = new Node(val);

    if (head == NULL) {
        head = new_node;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = new_node;
}

// Display Linked List
void display(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->val << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Find Length of Linked List
int getLength(Node* head) {
    int length = 0;

    while (head != NULL) {
        length++;
        head = head->next;
    }

    return length;
}

// Move Pointer by K Nodes
Node* moveHeadByK(Node* head , int k) {
    Node* ptr = head;

    while(k-- && ptr != NULL) {
        ptr = ptr->next;
    } 

    return ptr;
}


// Find Intersection Node
Node* getIntersection(Node* head1 , Node* head2) {

    //step 1: find lengths
    int l1 = getLength(head1);
    int l2 = getLength(head2);

    Node* ptr1;
    Node* ptr2;

    //step2: move ptr of longer list
    if(l1 > l2) {
        ptr1 = moveHeadByK(head1 , l1-l2);
        ptr2 = head2;
    }
    else {
        ptr1 = head1;
        ptr2 = moveHeadByK(head2 , l2-l1);
    }

    //step3 : traverse together
    while(ptr1 != NULL && ptr2 != NULL){

        if(ptr1 == ptr2) {
            return ptr1;
        }
        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }
    return NULL;

}

 
int main() {

    // Common part
    Node* common = new Node(8);
    common->next = new Node(10);

    // First Linked List
    Node* head1 = NULL;

    insertAtTail(head1, 1);
    insertAtTail(head1, 2);
    insertAtTail(head1, 3);

    Node* temp = head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = common;

    // Second Linked List
    Node* head2 = NULL;

    insertAtTail(head2, 4);
    insertAtTail(head2, 5);

    temp = head2;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = common;

    cout << "Linked List 1: ";
    display(head1);

    cout << "Linked List 2: ";
    display(head2);

    Node* intersection = getIntersection(head1, head2);

    if (intersection != NULL) {
        cout << "\nIntersection Node = " << intersection->val << endl;
    }
    else {
        cout << "\nNo Intersection Found!" << endl;
    }

    return 0;
}