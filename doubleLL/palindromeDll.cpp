//Given the head of a doubly linked list , find it is palindrome or not.

//Given the head of a doubly linked list, reverse the list.

#include<iostream>
using namespace std;

class Node {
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

class doublyLinkedList {
public:
    Node* head;
    Node* tail;

    doublyLinkedList() {
        head = NULL;
        tail = NULL;
    }

    // Insert at beginning
    void insertAtStart(int val) {
        Node* new_node = new Node(val);

        if (head == NULL) {
            head = tail = new_node;
            return;
        }

        new_node->next = head;
        head->prev = new_node;
        head = new_node;
    }

    // Insert at end
    void insertAtEnd(int val) {
        Node* new_node = new Node(val);

        if (tail == NULL) {
            head = tail = new_node;
            return;
        }

        tail->next = new_node;
        new_node->prev = tail;
        tail = new_node;
    }

    // Palindrome or not
    bool isPalindromeDLL(Node* head , Node* tail) {

        while(head != tail && tail != head->prev) {

            if(head->val != tail->val) {
                return false;
            }
            head = head->next;
            tail = tail->prev;
        }
        return true;
    }

    // Display the list
    void display() {
        Node* temp = head;

        while (temp != NULL) {
            cout << temp->val << "->";
            temp = temp->next;
        }

        cout << "NULL" << endl;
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

    dll.insertAtEnd(3);
    dll.display();

    dll.insertAtEnd(2);
    dll.display();

    dll.insertAtEnd(1);
    dll.display();

    if(dll.isPalindromeDLL(dll.head , dll.tail)) {
        cout<<"Palindrome\n";
    } else{
        cout<<"Not Palindrome\n";
    }
    
    return 0;
}