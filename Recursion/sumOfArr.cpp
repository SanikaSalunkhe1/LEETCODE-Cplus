//find the sum of arr by using recursion.

//f(arr , idx , n)

//base case: If there is only 1 ele in the arr then the sum of ele = ele
//idx == n-1 -> arr[idx]

//assumption : fn works for f(arr , idx+1 , n) -> i.e f can calculate sum of ele;

//self work : add arr[idx] to the sum of remaining ele


#include<iostream>
using namespace std;

int f(int *arr , int idx , int n) {

    //base case
    if(idx == n-1) return arr[idx];

    //assumption
    return arr[idx] + f(arr , idx+1 , n);
}

int main() {

    int arr[] = { 2 ,3 , 5 , 20 , 1};
    int n=5;
    cout<<f(arr , 0 ,n);
    return 0;
}