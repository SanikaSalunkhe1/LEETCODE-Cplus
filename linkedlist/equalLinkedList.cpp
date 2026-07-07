//Given 2 linked lists tell if they are equal or not. 
//two LL are equal if they hv same data and arrangement of data is also sm.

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

void insertAtTail(Node* &head, int val) {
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

void display(Node* head) {
    Node* temp = head;

    while(temp != NULL){
        cout<<temp->val<<"->";
        temp = temp->next; //move to nxt node
    }
    cout<<"NULL"<<endl;
};


bool checkEqualLinkedList(Node* head1 , Node* head2) {
    Node* ptr1 = head1;
    Node* ptr2 = head2;

    while(ptr1 != NULL && ptr2 != NULL) {

        if(ptr1->val != ptr2->val) {
            return false;
        }

        ptr1 = ptr1->next;
        ptr2 = ptr2->next;
    }

    //at this pt either ptr1 is null or ptr2 is null or both null.
    return (ptr1 == NULL &&  ptr2 == NULL);

}

int main() {
    
    Node* head1 = NULL;
    Node* head2 = NULL;

    insertAtTail(head1,1);
    insertAtTail(head1,2);
    insertAtTail(head1,3);
    insertAtTail(head1,4);

    insertAtTail(head2,1);
    insertAtTail(head2,2);
    insertAtTail(head2,3);
    insertAtTail(head2,4);

    display(head1);
    display(head2);

    cout << checkEqualLinkedList(head1, head2);


    return 0;
}