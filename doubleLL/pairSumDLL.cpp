//head of dll. the value of ll are sorted in non decreasing order. find if there exist a pair
//of distinct nodes such that sum of their value in x. return pair in form of vector[l , r]
//l & r are values stored in 2 nodes pointed by pointers. if there are multiple such pairs
//return any of them if there is no such pair return [-1 , -1]

#include<iostream>
#include<vector>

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


    void display() {
        Node* temp =head;

        while(temp != NULL) {
            cout<<temp->val<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
};

vector<int> PairSumDll(Node* head , Node* tail , int x) {
    vector<int> ans(2 , -1);

    //stop when pointers meet or cross each other
    while(head != tail && head->prev != tail) {
        
        int sum = head->val + tail->val;

        if(sum == x) {
            ans[0] = head->val;
            ans[1] = tail->val;
            return ans;
        }
        else if(sum > x) {
            //need smaller sum
            tail = tail->prev;
        }
        else{
            //need a larger sum
            head = head->next;
        }
    }
    return ans;
}

int main(){

    doublyLinkedList dll;

    // Sorted Doubly Linked List
    dll.insertAtEnd(1);
    dll.insertAtEnd(2);
    dll.insertAtEnd(2);
    dll.insertAtEnd(5);
    dll.insertAtEnd(7);
    dll.insertAtEnd(9);

    cout << "Original List: ";
    dll.display();

    int x = 11;

    vector<int> ans = PairSumDll(dll.head, dll.tail, x);

    if (ans[0] == -1)
        cout << "Pair not found." << endl;
    else
        cout << "Pair Found: " << ans[0] << " " << ans[1] << endl;

    return 0;
}