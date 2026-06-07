//Given two numbers x & y. find the greatest common divisor of x and y using recursion.
//constraints : 0 <= x , y <= 1e6 -> 10^6

//Input : x= 4 , y=9
//Output : 1
// 4 = 2 * 2 * 1
// 9 = 3 * 3 * 1
//commmon-> 1

#include<iostream>
using namespace std;

int gcd(int x , int y) {

    if( y > x) return gcd( y , x);

    if( y == 0) return x;

    return gcd(y , x%y);
}

int main() {

    cout<<gcd(40 , 48);
    return 0;
}