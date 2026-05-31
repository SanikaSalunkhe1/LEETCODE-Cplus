#include<iostream>
using namespace std;

int main(){
    
    int n;
    cin>>n;

    int result = 0;
    int power = 1;
    while(n>0) {
        int lastdigit = n % 10;
        result = result + (lastdigit * power);
        power *= 2;
        n/=10;
    }

    cout<<result<<endl;
    return 0;

}


//dry run

// n = 1011
// result = 0
// power = 1

// Iteration 1:
// lastdigit = 1
// result = 0 + (1*1) = 1
// power = 2
// n = 101

// Iteration 2:
// lastdigit = 1
// result = 1 + (1*2) = 3
// power = 4
// n = 10

// Iteration 3:
// lastdigit = 0
// result = 3 + (0*4) = 3
// power = 8
// n = 1

// Iteration 4:
// lastdigit = 1
// result = 3 + (1*8) = 11
// power = 16
// n = 0

// Output = 11