//copy the content of one stack to another stack in same order.

#include <iostream>
#include <stack>
using namespace std;

// Function to copy one stack into another in the same order
stack<int> copyStack(stack<int> input) {        //[pass by value]

    stack<int> temp;

    //reverse the original order
    while(!input.empty()) {
        int curr = input.top();
        input.pop();
        temp.push(curr);
    }

    //restore the original order into result
    stack<int> result;
    while(!temp.empty()) {
        int curr = temp.top();
        temp.pop();
        result.push(curr);
    }
    return result;
}

int main() {

    stack<int> st;

    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    stack<int> res = copyStack(st);

    cout << "Copied stack elements (top to bottom):" << endl;

    while(!res.empty()) {
        int curr = res.top();
        res.pop();
        cout<<curr<<endl;
    }

    return 0;
}