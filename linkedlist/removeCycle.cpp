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
}

void insertAtTail(Node* &head , int val) {
    Node* new_node = new Node(val);

    if(head == NULL ) {
        head = new_node;
        return;
    }

    Node* temp= head;
    while(temp->next != NULL ){
        temp = temp->next;
    }
    temp->next = new_node;
}

void display(Node* head) {
    Node* temp = head;

    while(temp != NULL) {
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}

//function to detect cycle
bool detectCycle(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast) {
            return true;
        }
    }
    return false;
}


//function to remove cycle
void removeCycle(Node* &head) {

    if(head == NULL) return;

    Node* slow = head;
    Node* fast = head;

    //step1: detect cycle
    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast) {
            break;
        }
    }

    //no cycle
    if(fast == NULL ||  fast->next == NULL) {
        cout<<"No cycle present"<<endl;
        return;
    }

    //step2: move fast to head
    fast = head;

    //cycle start from head: special case
    if(slow == head) {
        while(slow->next != head) {
            slow= slow->next;
        }
        slow->next = NULL;
        return;
    }

    //step 3: find node just before strting poitn
    while(slow->next != fast->next) {
        slow = slow->next;
        fast = fast->next;
    }

    //step4: break cycle
    slow->next = NULL;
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

    Node* temp = head;
    Node* cycleStart = head;

    while (cycleStart->val != 3)
        cycleStart = cycleStart->next;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = cycleStart;

    if (detectCycle(head))
        cout << "\nCycle Detected!" << endl;
    else
        cout << "\nNo Cycle!" << endl;

    // Remove Cycle
    removeCycle(head);

    if (detectCycle(head))
        cout << "Cycle Still Exists!" << endl;
    else
        cout << "Cycle Removed Successfully!" << endl;

    cout << "\nLinked List After Removing Cycle:" << endl;
    display(head);


    return 0;
}