//Give a number n. find the sum of natural numbers till n but with
//alternate signs. that means if n=5 then you have to return
//1-2+3-4+5 = 3 as your ans.

//constraint : 0 <= n <= 1e6

//ip : n=5
//op : 3

//f(n) = f(n-1) + ((n % 2 == 0) ? (-n) : n)

#include<iostream>
using namespace std;

int f(int n) {

    //base case
    if(n == 0) return 0;

    //assumption
    return f(n-1) + ((n % 2 == 0) ? (-n) : n);
}

int main() {

    cout<<f(5)<<endl;

    return 0;
}