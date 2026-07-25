//find the minimum number of brackets that we need to remove to make the given bracket sequence balanced.

#include<iostream>
#include<stack>
#include<string>
using namespace std;

int minBracketRemovals(string str) {

    stack<char> st;

    for(char ch : str) {
        if(ch == '(') {
            st.push(ch);
        }
        else if(ch == ')') {
            if(!st.empty() && st.top() == '(' ) {
                st.pop();        //balanced pairs
            } else{
                st.push(ch);      //unmatched
            }
        }
    }
    //remaining brackets are invalid
    return st.size();
}

int main() {

    string str = "()())()";
    cout<<"Minimum removals:"<<minBracketRemovals(str)<<endl;

    return 0;
}