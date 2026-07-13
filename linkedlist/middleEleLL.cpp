//find the middle ele in given linked list.
//Time complexity: O(n)
//space complexity : O(1)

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

Node* findMiddleEle(Node* &head) {

    Node* slow = head;
    Node* fast = head;

    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

int main() {
    
    Node* head1 = NULL;

    insertAtTail(head1, 1);
    insertAtTail(head1, 2);
    insertAtTail(head1, 4);

    cout << "List: ";
    display(head1);

    Node* middleEle = findMiddleEle(head1);

    cout << "Middle Element: " << middleEle->val << endl;


    return 0;
}