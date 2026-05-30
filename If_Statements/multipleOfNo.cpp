//print the 1st multiple of 5 which is also multiple of multiple of 7 => ### 35 is number which is come in both tables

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