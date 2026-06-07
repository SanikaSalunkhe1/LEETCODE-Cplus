//N Stones 1 , 2 , N. for each i(1 <= i <= N) , the height of stone i is hi.
//There is a frog who is initially on stone 1. he will repeat action same no of times
//to reach stone N.

//If frog on stone i , jump to stone i+1 or i+2 a cost of hi -hi is incurred. j -> stone to land on.
// find the minimum possible total cost incurred before the frog reaches stone N.

//ip : n=4
//arr[] = 10 , 30 , 40 , 20 
//op : 30

#include<iostream>
using namespace std;

int f(int *h , int n , int i) {

    //base case
    if(i == n-1) return 0;              //If frog is already on the last stone->no more jumps r need.

    //assumption
    if(i == n-2) return f(h , n , i+1) + abs(h[i] - h[i+1]);       //If frog is on the 2nd-last stone, it has only one possible jump.

    //from stone i , the frog has 2 choices
    return min (
        f(h , n , i+1) + abs(h[i] - h[i+1]) ,               //Cost incurred now + min future cost
        f(h , n , i+2) + abs(h[i] - h[i+2])); 
}

int main() {

    int arr[] = { 10 , 30 , 40 , 20 };
    int n=4;
    cout<<f(arr , n , 0);

    return 0;
}


// Dry Run
// Array: [10, 30, 40, 20]
// Possible paths:
// 10 → 30 → 40 → 20
// Cost = |10-30| + |30-40| + |40-20|
// Cost = 20 + 10 + 20 = 50
// 10 → 30 → 20
// Cost = |10-30| + |30-20|
// Cost = 20 + 10 = 30
// 10 → 40 → 20
// Cost = |10-40| + |40-20|
// Cost = 30 + 20 = 50

// Minimum = 30 




// h = heights array
// n = number of stones
// i = current stone index