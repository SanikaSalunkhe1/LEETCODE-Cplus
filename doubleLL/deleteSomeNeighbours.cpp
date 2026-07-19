//Given the head of dll , delete nodes whose neighbours have the
//same values. traverse the list from R to L

#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* prev;
    Node* next;

    Node(int data){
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

        if(head == NULL) {
            head = tail = new_node;
            return;
        }

        new_node->next = head;
        head->prev = new_node;
        head = new_node;
    }


    void insertAtEnd(int val) {
        Node* new_node = new Node(val);

        if(tail == NULL) {
            head = new_node;
            tail = new_node;
            return;
        }

        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
    }

    void deleteSameNeighbours(Node* &head , Node* &tail) {

        //less than 3 nodes
        if(head == NULL || head->next == NULL || head->next->next == NULL) {
            return;
        }

        Node* currPtr = tail->prev;        //second last node

        while(currPtr != NULL && currPtr != head) {

            Node* prevNode = currPtr->prev;
            Node* nextNode = currPtr->next;

            if(prevNode->val == nextNode->val) {

                //delete curr node
                prevNode->next = nextNode;
                nextNode->prev = prevNode;

                Node* temp = prevNode;

                delete currPtr;
                currPtr = temp;
            } else{
                currPtr = prevNode;
            }
        }
    }

    void display() {
        Node* temp =head;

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
    dll.insertAtEnd(2); 
    dll.insertAtEnd(5); 
    dll.insertAtEnd(2); 

    cout << "Original List: ";
    dll.display();

    dll.deleteSameNeighbours(dll.head, dll.tail);

    cout << "After Deletion: ";
    dll.display();

    return 0;
}