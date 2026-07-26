#include<iostream>
#include<stack>
#include<climits>
using namespace std;

class Queue{
    stack<int> s1;
    stack<int> s2;

    public:
    //insert
    void push(int x) {
        while(!s1.empty()) {
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(x);

        while(!s2.empty()) {
            s1.push(s2.top());
            s2.pop();
        }
    }

    //remove
    void pop() {
        if(!s1.empty()) {
            s1.pop();
        }
    }

    int front() {
        if(!s1.empty()) {
            return s1.top();
        }
        return -1;
    }

    bool empty() {
        return s1.empty();
    }
};


int main() {

     Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    while(q.empty()) {
        cout<<"Queue is empty"<<endl;
        q.pop();
    }

    return 0;
}