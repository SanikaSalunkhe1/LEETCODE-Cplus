//find the sum of given series

// S = 1-2+3-4...n    //so it is the combination of odd evn numbers 
//odd + , even -

#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;

    int sum=0;

    for(int i=1 ; i<=n ; i++){
        if(i % 2 == 0) {
            sum -= i;            //even
        }
        else{
            sum += i;            //odd
        }
    }
    cout<<sum<<endl;
    return 0;
}


// n = 5

// series becomes:

// 1-2+3-4+5
// -1+3-4+5
// 2-4+5
// -2+5
// 3

//n=4
// 1-2+3-4
// -1+3-4
// 2-4
// -2