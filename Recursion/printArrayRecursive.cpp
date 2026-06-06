//Given an array. print all the element of the arr recursively.
//base case -> if arr is empty print nothing.
//assumption -> f(arr , idx+1 , n) = print (arr[idx]) -> f(arr , idx+1 , n)

#include<iostream>
using namespace std;

void f(int *arr , int idx , int n) {
    //base case
    if(idx == n) return;
    //self work
    cout<<arr[idx]<<endl;
    //assumption -> recursive call
    f(arr , idx+1 , n);
}

int main() {

    int n=5;
    int arr[] = { 6 , 1 , 9 , 3 , 4};
    
    f(arr , 0 , n);
    return 0;
}