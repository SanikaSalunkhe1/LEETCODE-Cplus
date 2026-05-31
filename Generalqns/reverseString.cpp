//reverse thr digits of a number

#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;
    int reverse = 0;

    while(n>0){
        int lastdigit = n % 10;
        reverse = reverse * 10 + lastdigit;
        n/=10;
    }
    cout<<reverse<<endl;
    return 0;
}


//dry run 

// n=1234
// reverse = 0

// itr1
// lastdigit = 1234 % 10 = 4
// reverse = reverse * 10 + lastdigit
//         = 0 * 10 + 4
//         = 4

// n=n/10 = 1234/10 = 123


// itr2
// lastdigit = 123 % 10 = 3
// reverse = reverse * 10 + lastdigit
//         = 4 * 10 + 3
//         = 43

// n=n/10 = 123/10 = 12


// itr3 
// lastdigit = 12 % 10 = 2
// reverse = reverse * 10 + lastdigit
//         = 43 * 10 + 2
//         = 432

// n=n/10 = 12/10 = 1

// itr4 
// lastdigit = 1 % 10 = 1
// reverse = reverse * 10 + lastdigit
//         = 432 * 10 + 1
//         = 4321

// n=n/10 = 1 / 10 = 0  

// loop stops bcoz n>0 is false.  4321 is the reverse of 1234.