#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* prev;
    Node* next;
    Node(int data) {
        val = data;
        prev = NULL;
        next = NULL;
    }
};

class doublyLinkedList{
    public:
    Node* head;
    Node* tail;

    doublyLinkedList(){
        head = NULL;
        tail = NULL;
    }

    //insert at beginning
    void insertAtStart(int val) {
        Node* new_node = new Node(val);

        if(head == NULL) {
            head = new_node;
            tail= new_node;
            return;
        }

        new_node->next = head;
        head->prev = new_node;
        head = new_node;
    }

    //insert at end
    void insertAtEnd(int val) {
        Node* new_node = new Node(val);

        if(tail == NULL ) {
            head = new_node;
            tail = new_node;
            return;
        }
        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
        return;
    }

    //insert at any arbitary position
    void insertAtPos(int val , int k) {

        //assume k <= length of dll
        Node* temp = head;
        int count = 1;

        while(count < (k-1)) {
            temp = temp->next;
            count++;
        }

        //temp will be pointing to node at k-1 pos
        Node* new_node = new Node(val);
        new_node->next = temp->next;
        temp->next = new_node;
        new_node->prev = temp;
        new_node->next->prev = new_node;
        return;
    }

    //display the result
    void display() {
        Node* temp = head;

        while(temp != NULL) {
            cout<<temp->val<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
};

int main() {

    doublyLinkedList dll;

    // Insert at End
    dll.insertAtEnd(10);
    dll.insertAtEnd(20);
    dll.insertAtEnd(30);

    cout << "Initial DLL: ";
    dll.display();

    // Insert at Start
    dll.insertAtStart(5);
    cout << "After inserting 5 at start: ";
    dll.display();

    // Insert at Position 3
    dll.insertAtPos(15, 3);
    cout << "After inserting 15 at position 3: ";
    dll.display();

    // Insert at Position 5
    dll.insertAtPos(25, 5);
    cout << "After inserting 25 at position 5: ";
    dll.display();

    
    return 0;
}