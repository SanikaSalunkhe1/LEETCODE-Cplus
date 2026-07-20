#include<iostream>
#include<climits>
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

class Stack {
    private:
    Node* top;

    public:
    //constructor
    Stack() {
        top = NULL;
    }

    //push opr
    void push(int data) {
        Node* newNode = new Node(data);
        newNode->next = top;
        top = newNode;
    }

    //pop opr
    int pop() {
        if(top == NULL) {
            cout<<"Stack underflow"<<endl;
            return INT_MIN;
        }

        int x = top->val;
        Node* temp = top;
        top = top->next;
        delete temp;

        return x;
    }

    //get top ele
    int getTop(){
        if(top == NULL){
            cout<<"Stack is empty"<<endl;
            return INT_MIN;
        }
        return top->val;
    }

    //check if stack empty
    bool isEmpty() {
        return top == NULL;
    }

    //size of stack
    int size() {
        int count = 0;
        Node* temp = top;

        while(temp != NULL) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    //display result
    void display() {
        if(top == NULL) {
            cout<<"Stack is empty"<<endl;
            return;
        }
        Node* temp = top;
        cout<<"Stack(top to bottom):";
        while(temp != NULL) {
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main() {

    Stack st;

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    st.display();

    cout << "Top Element: " << st.getTop() << endl;

    cout << "Popped Element: " << st.pop() << endl;

    st.display();

    cout << "Current Top: " << st.getTop() << endl;

    cout << "Size: " << st.size() << endl;

    if (st.isEmpty())
        cout << "Stack is Empty" << endl;
    else
        cout << "Stack is Not Empty" << endl;

    return 0;
}