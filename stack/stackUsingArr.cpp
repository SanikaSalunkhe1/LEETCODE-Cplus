#include<iostream>
#include<climits>
using namespace std;

class stack{
    int capacity;
    int* arr;
    int top;

    public:

    //constructor
    stack(int c) {
        this->capacity = c;
        arr = new int[c];
        this->top = -1;
    }

    //push
    void push(int data) {
        if(this->top == this->capacity-1) {
            cout<<"Overflow"<<endl;
            return;
        } 
        this->top++;
        this->arr[this->top] = data;
    }

    //pop
    int pop() {
        if(this->top == -1) {
            cout<<"Underflow"<<endl;
            return INT_MIN;
        }

        int x = this->arr[this->top];
        this->top--;
        return x;
    }

    //top ele
    int getTop() {
        if(this->top == -1) {
            cout<<"Underflow"<<endl;
            return INT_MIN;
        }
        return this->arr[this->top];
    }

    //check empty
    bool isempty() {
        return this->top == -1;
    }

    //size
    int size() {
        return this->top + 1;
    }

    //check full
    bool isFull() {
        return this->top == this->capacity-1;
    }
};

int main() {

    stack st(5);
    
    st.push(1);
    st.push(2);
    st.push(4);

    cout<<st.getTop()<<endl;
    st.pop();
    cout<<st.getTop()<<endl;

    return 0;
}