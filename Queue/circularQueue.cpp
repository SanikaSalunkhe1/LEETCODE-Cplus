#include<iostream>
#include<vector>
using namespace std;

class Queue{
    int front;
    int back;
    vector<int> v;
    int cs;    //curr size
    int ts;    //total size

    public:
    Queue(int n) {
        v.resize(n);
        ts = n;
        cs = 0;
        front = 0;
        back = n-1;
    }

    //insert ele
    void enqueue(int data) {
        if(isFull()) {
            cout<<"Queue overflow";
            return;
        }
        back = (back+1) % ts;
        v[back] = data;
        cs++;
    }

    //remove ele
    void dequeue() {
        if(isEmpty()) {
            cout<<"Queue underflow";
            return;
        }
        front = (front + 1) % ts;
        cs--;
    }

    //return front ele
    int getFront() {
        if(isEmpty()) {
            return -1;
        }

        return v[front];
    }
    bool isEmpty() {
        return cs == 0;
    }


    bool isFull() {
        return cs == ts;
    }
};

int main() {

    Queue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    while(!q.isEmpty()) {
        cout<<q.getFront()<<" ";
        q.dequeue();
    }
    return 0;
}