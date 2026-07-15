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

Node* reorderLinkedList(Node* &head) {

    //find middle ele
    Node* slow = head;
    Node* fast = head;


    //if it is null
    while(fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    //now slow is pointing to middle ele
    //separate ll and reverse second half
    Node* curr = slow->next;
    slow->next = NULL;
    Node* prev = slow;

    while(curr) {
        Node* nextptr = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextptr;
    }

    //merging two half of linked list
    Node* ptr1 = head;
    Node* ptr2 = prev;

    while(ptr1 != ptr2) {
        Node* temp = ptr1->next;
        ptr1->next = ptr2;
        ptr1 = ptr2;
        ptr2 = temp;
    }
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

    head1 = reorderLinkedList(head1);
    
    cout<<"Reordered Linked List:";
    display(head1);

    return 0;
}