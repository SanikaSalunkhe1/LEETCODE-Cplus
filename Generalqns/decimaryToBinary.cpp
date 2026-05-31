//parity bits. n/2 .  odd parity -> 1 , even parity -> 0
#include<iostream>
using namespace std;

int main() {

    int n;
    cin>>n;
    int ans =0;
    int power =1;

    while(n > 0){
        int parityDigit = n % 2;
        ans = ans + (parityDigit * power);
        power *= 10;
        n/=2;
    }

    cout<<ans<<endl;
    return 0;
}


//Dry run
// n = 13

// result = 0
// power = 1

// Iteration 1:
// parityDigit = n % 2 = 13 % 2 = 1
// result = 0 + (1 * 1) = 1
// power = 10
// n = 6

// Iteration 2:
// parityDigit = 6 % 2 = 0
// result = 1 + (0 * 10) = 1
// power = 100
// n = 3

// Iteration 3:
// parityDigit = 3 % 2 = 1
// result = 1 + (1 * 100) = 101
// power = 1000
// n = 1

// Iteration 4:
// parityDigit = 1 % 2 = 1
// result = 101 + (1 * 1000) = 1101
// power = 10000
// n = 0

// Output = 1101