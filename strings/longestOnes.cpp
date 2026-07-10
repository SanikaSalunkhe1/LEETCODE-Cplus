//Sliding wndow problem

//Given a binary string & an int k , return the maximum no of consecutive 1s in the string. if u can flip at most k 0s
//ip : 0001101011  , k=2
//op : 7


#include<iostream>
using namespace std;

int longestOnes(string str , int k) {

    int start = 0;
    int end = 0;
    int zero_count = 0;
    int max_length = 0;

    for(; end < str.length(); end++) {
        if(str[end] == '0') {
            zero_count++;
        }
        while(zero_count > k) {
            if(str[start] == '0') zero_count--;
            start++;
        }

        //contracting our wndw
        max_length = max(max_length , end-start+1);
    }

    //if zero count <= k
    return max_length;
    
}

int main() {
    
    string str;
    cout<<"Enter binary string:" ;
    cin>>str;

    int k;
    cout<<"Enter max flips:" ;
    cin>>k;

    cout<<longestOnes(str , k)<<endl;

    return 0;
}