//Triangle

// n-i -> spaces
// 2i-1 -> stars

// for(int j=1; j<= (4-1); j++)      //j = 1 2 3 -> 3 spaces
// for(int j=1; j<= (2*1-1); j++)    //j=1 -> * 

// for(int j=1; j<= (4-2); j++)       //j= 1 2 -> 2 spaces
// for(int j=1; j<= (2*2-1); j++)     //j = 1 2 3 -> ***


#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;

    for(int i=1 ; i<=n; i++) {
        for(int j=1; j<= (n-i); j++){
            cout<<" ";
        }

        for(int j=1; j<= (2*i-1); j++){
            cout<<"*";
        }
        cout<<endl;
    }
}