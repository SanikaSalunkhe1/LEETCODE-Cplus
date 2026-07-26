#include<iostream>
#include<stack>
#include<climits>
using namespace std;

class Queue{
    stack<int> st;

    public:
    Queue() {}

    //push ele into queue
    void push(int x) {
        stack<int> temp;

        //move all ele to temp
        while(!st.empty()) {
            temp.push(st.top());
            st.pop();
        }

        //push new ele
        st.push(x);

        //move everything back
        while(!temp.empty()) {
            st.push(temp.top());
            temp.pop();
        }
    }

    //remove front ele
    void pop() {
        if(st.empty()) return;
        st.pop();
    }

    //check if queue is empty
    bool empty() {
        return st.empty();
    }

    //return front ele
    int front() {
        if(st.empty()) return INT_MIN;

        return st.top();
    }
};


int main() {

    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    while(!q.empty()) {
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}