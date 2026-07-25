//balanced bracket sequence. check whether given bracket seq is balanced or not.
// ({[]})

#include<iostream>
#include<stack>

using namespace std;

bool isValid(string str) {

    stack<int> st;

    for(int i=0; i< str.size(); i++) {

        char ch = str[i];

        //opening brackets
        if(ch == '(' || ch == '{'  || ch == '[' ) {
            st.push(ch);
        }

        //closing brackets
        else{
            if(ch == ')' && !st.empty() && st.top() == '(') {
                st.pop();
            } 
            else if(ch == ']' && !st.empty() && st.top() == '[') {
                st.pop();
            } 
            else {
                return false;
            }
        }
    }
    return st.empty();
}

int main() {

    string str;

    cout<<"Enter bracket sequence:"; 
    cin>>str;

    if(isValid(str)){
        cout<<"Balanced";
    }else{
        cout<<"No Balanced";
    }

    return 0;
}