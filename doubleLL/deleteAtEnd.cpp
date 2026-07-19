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

    doublyLinkedList() {
        head = NULL;
        tail = NULL;
    }

    void insertAtStart(int val) {
        Node* new_node = new Node(val);

        if(head == NULL ){
            head = new_node;
            tail = new_node;
            return;
        }

        new_node->next = head;
        head->prev = new_node;
        head = new_node;
    }

    void insertAtEnd(int val){
        Node* new_node = new Node(val);
        
        if(tail == NULL) {
            head = new_node;
            tail = new_node;
            return;
        }
        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
        return;
    }

    //delete at start
    void deleteAtStart() {

        if(head == NULL) return;

        Node* temp = head;
        head = head->next;

        if(head == NULL) {
            //dll had only one node
            tail = NULL;
        } else{
            head->prev = NULL;
        }
        delete temp;
    }

    //delete at end
    void deleteAtEnd(){
        
        if(head == NULL) return;

        Node* temp = tail;
        tail = tail->prev;

        if(tail == NULL) {
            head = NULL;
        }else{
            tail->next = NULL;
        }
        free(temp);
    }

    void display(){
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
    
    dll.insertAtEnd(1);
    dll.display();
    dll.insertAtEnd(2);
    dll.display();
    dll.insertAtEnd(3);
    dll.display();

    dll.deleteAtEnd();
    dll.display();

    return 0;
}