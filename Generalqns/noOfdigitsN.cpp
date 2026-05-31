//count the no of digits for a given number n;
#include<iostream>
using namespace std;

int main() {

    int n;
    cin>>n;

    int digits=0;
    while(n>0) {
        digits++;
        n=n/10;
    }
    cout<<digits<<endl;
    return 0;
}


//dry run

// n=1234
// digit=0

// Itr 1
// digit=digit+1 = 0 + 1 = 1
// n=n/10 = 1234/10 = 123

// Itr 2
// digit=digit+1 = 1 + 1 = 2
// n=n/10 = 123/10 = 12

// Itr 3
// digit=digit+1 = 2 + 1 = 3
// n=n/10 = 12/10 = 1

// Itr 4
// digit=digit+1 = 3 + 1 = 4
// n=n/10 = 1/10 = 0

// Loop stops bcoz n > 0 is false;  -> ans: 1234 =>  4 digits