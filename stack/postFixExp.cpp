#include<iostream>
#include<stack>
#include<cmath>
#include<cctype>
#include<string>

using namespace std;

int calc(int v1 , int v2 , char op) {
    if(op == '^') {
        return (int)pow(v1 , v2);
    }
    if(op == '*') {
        return v1*v2;
    }
    if(op == '/') {
        return v1/v2;
    } 
    if(op == '+') {
        return v1+v2;
    }
    return v1-v2;
}

int eval(string &str) {
    stack<int> st;

    for(int i=0; i< str.size(); i++) {
        char ch = str[i];
        
        //if operand
        if(isdigit(ch)) {
            st.push(ch-'0');
        } 
        //if operator
        else{
            if(st.size() < 2) {
                cout<<"Invalid postfix expression."<<endl;
                return -1;
            }

            int v2 = st.top();
            st.pop();

            int v1 = st.top();
            st.pop();

            st.push(calc(v1 , v2 , ch));
        }
    }
    if(st.size() != 1) {
        cout<<"Invalid postfix expression!"<<endl;
        return -1;
    }
    return st.top();
}

int main() {

    string str = "231*+9-";

    cout<<"PostFix Expression:" <<str<<endl;
    cout<<"Result:"<<eval(str)<<endl;

    return 0;
}


// 2 3 1 * + 9 -

// 3*1 = 3
// 2+3 = 5
// 5-9 = -4