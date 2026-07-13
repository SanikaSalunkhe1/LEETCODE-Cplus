//Given head , the head of a linked list , determine if the ll has a cycle init.

//1->2->3->4->5->6->7->8->3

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

    if(head == NULL ) {
        head = new_node;
        return;
    }

    Node* temp = head;
    while(temp->next !=  NULL) {
        temp = temp->next;
    }
    temp->next = new_node;
}

//display fun 
void display(Node* head) {
    Node* temp = head;

    while(temp != NULL ) {
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}

//detect cycle using floyds algo
bool detectCycle(Node* head) {

    if(head == NULL ){
        return false;
    }

    Node* slow = head;
    Node* fast = head;

    while(fast && fast->next) {
        slow= slow->next;
        fast= fast->next->next;

        if(slow == fast) {
            cout<<slow->val<<endl;
            return true;
        }
    }
    return false;
}

int main() {
    
    Node* head = NULL;

    insertAtTail(head, 1);
    insertAtTail(head, 2);
    insertAtTail(head, 3);
    insertAtTail(head, 4);
    insertAtTail(head, 5);
    insertAtTail(head, 6);
    insertAtTail(head, 7);
    insertAtTail(head, 8);

    cout << "Linked List: ";
    display(head);


    //create cycle: last node points to node with val 3
    Node* temp = head;
    Node* third = NULL;
    int count = 1;

    while(temp->next != NULL) {

        if(count == 3) {
            third = temp;
        }

        temp = temp->next;
        count++;
    }

    temp->next = third;  //creating the cycle

    bool cycle = detectCycle(head);

    if(cycle) {
        cout<<"Cycle detected"<<endl;
    } else{
        cout<<"Cycle not detected"<<endl;
    }

    return 0;
}