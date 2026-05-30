//print the 1st multiple of 5 which is also multiple of multiple of 7 => ### 35 is number which is come in both tables

// start from 5 and keep generating multiple of 5 by adding by 5 each time.
// for every multiple of 5 , check whether it is also divisible by 7 using i % 7 =0. 
//when the condition becomes true at 35. it will print number nd terminate the loop using break. 


// i=5
// 5 % 7 = 5 -> remainder is 5
// add 5
// i=10
// 10 % 7 = 3 -> remainder is 3
// add 5
// i=15
// 15 % 7 = 1 -> remainder is 1
// add 5
// i=20
// ..... 35 % 7 = 0 -> remainder is 0
// break and stop execution 

#include<iostream>
using namespace std;
int main() {

    int i=5;
    while(true) {
        if(i%7 == 0) {
            cout<<i<<endl;
            break;
        } 
        i+=5;
    }

    for(int i=5; ; i+=5){
        if(i % 7 == 0) {
            cout<<i<<endl;
            break;
        }
    }

    return 0;
}