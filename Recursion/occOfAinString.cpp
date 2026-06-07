//Remove all the occurence of 'a' from the string s= "abcax"

//base case -> if there is no char left in string return n. empty string.
//assumption -> fn correctly works for f(s , idx+1 , n ). fn return a stirng without 'a' from remaining char of s from idx+1;

//selfwork -> if curr char is not 'a' then append curr char with ans of f(s , idx % n) else don't append it.

#include<iostream>
using namespace std;

string f(string &s , int idx , int n) {
    if(idx == n) return " ";

    string curr = " ";
    curr += s[idx];
    return ((s[idx] == 'a') ? " " : curr)  +  f(s , idx+1 , n);
    
}

int main() {

    string s = "abcax";
    int n=5;
    cout<<f(s , 0 , n);
    return 0;
}