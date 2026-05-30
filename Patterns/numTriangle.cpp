//triangle pattern -> palindromic triangle pattern.

// Spaces     : ""
// Increasing : 12345
// Decreasing : 4321
// ------------------
// Output     : 123454321

//     1
//    121
//   12321
//  1234321
// 123454321


#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;

    for(int i=1; i<=n ; i++){
        for(int j=1; j<=(n-i); j++) {             //align triangle to centre. n-i ->  5-1 = 4 , 3 , 2 , 1
            cout<<" ";
        }

        for(int j=1; j<=i; j++){                  //increasing loop
            cout<<j;
        }

        for(int j=i-1; j>=1; j--){                 //decreasing loop
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}