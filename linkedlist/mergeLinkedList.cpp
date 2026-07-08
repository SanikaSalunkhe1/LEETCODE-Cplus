//given 2 sorted linked lists merge them into 1 single linked list such
//that the resulting list is also sorted.
// 1->2->4   3->5       => 1->2->3->4->5
//Iterative using a dummy node (most preferred in interviews)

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

//display linked list
void display(Node* head) {
    Node* temp =head;

    while(temp != NULL){
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}


Node* mergeLinkedList(Node* &head1 , Node* &head2) {
    Node* dummyHeadNode = new Node(-1);
    Node* ptr1 = head1;
    Node* ptr2 = head2;
    Node* ptr3 = dummyHeadNode;

    while(ptr1  &&  ptr2) {

        if(ptr1->val < ptr2->val) {
            ptr3->next = ptr1;
            ptr1= ptr1->next;
        } else{
            ptr3->next = ptr2;
            ptr2= ptr2->next;
        }
        ptr3= ptr3->next;
    }

    if(ptr1) {
        ptr3->next = ptr1;
    }else{
        ptr3->next = ptr2;
    }
    return dummyHeadNode->next;
}


int main() {

    Node* head1 = NULL;
    Node* head2 = NULL;

    //list1
    insertAtTail(head1 , 1);
    insertAtTail(head1 , 2);
    insertAtTail(head1 , 4);

    //list2
    insertAtTail(head2 , 1);
    insertAtTail(head2 , 3);
    insertAtTail(head2 , 5);

    cout<<"List 1:";
    display(head1);

    cout<<"List 2:";
    display(head2);

    Node* mergedHead = mergeLinkedList(head1 , head2);

    cout<<"Merged list:";
    display(mergedHead);

    return 0;
}