//find the sum of digits in given number n;

#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;

    int sum=0;
    while(n>0) {
        int lastdigit= n%10;                //n % 10 → gives the last digit.
        sum+=lastdigit;                     //keep adding last digit to sum until n becomes 0
        n/=10;                              //n / 10 → removes the last digit.
    }
    cout<<sum<<endl;
    return 0;
}


//dry run

// n=3434
// sum=0

// itr1
// lastdigit = 3434 % 10 = 4
// sum = sum + lastdigit = 0 + 4 = 4
// n=n/10 = 3434/10 = 343

// itr2
// lastdigit = 343 % 10 = 3
// sum = sum + lastdigit = 4 + 3 = 7
// n=n/10 = 343/10 = 34

// itr3
// lastdigit = 34 % 10 = 4
// sum = sum + lastdigit = 7 + 4 = 11
// n=n/10 = 34/10 = 3

// itr4
// lastdigit = 3 % 10 = 3
// sum = sum + lastdigit = 11 + 3 = 14
// n=n/10 = 3/10 = 0

// loop stops when it becomes n>0 false.  ans sum = 14.