#include<iostream>
#include<stack>
using namespace std;

void insertAtBottom(stack<int> &st , int x) {
    stack<int> temp;

    while(!st.empty()) {
        int curr= st.top();
        st.pop();
        temp.push(curr);
    }
    st.push(x);            //x->insert at bottom

    while(!temp.empty()) {
        int curr = temp.top();
        temp.pop();
        st.push(curr);
    }
}

int main() {
    stack<int> st;

    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    insertAtBottom(st , 100);

    while(!st.empty()) {
        int curr = st.top();
        st.pop();
        cout<<curr<<endl;
    }

    return 0;
}