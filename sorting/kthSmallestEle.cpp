//Write a program to find the kth smallest ele in an array using quicksort.
// 1. Choose a Pivot
// 2. Place Pivot at its correct position
// 3. Put smaller elements on left
// 4. Put larger elements on right
// 5. Recursively sort left and right parts


#include<iostream>
#include<vector>
using namespace std;

int partition(int arr[] , int low , int high ) {

    int pivot = arr[high];
    int i = low - 1;

    for(int j = low; j< high ; j++) {

        if(arr[j] <= pivot) {
            i++;
            swap(arr[i] , arr[j]);
        }
    }

    swap(arr[i+1] , arr[high]);
    return i+1;
    
}

int KthSmallest(int arr[] , int low , int high , int k) {

    if(low <= high) {
        int pi = partition(arr , low , high);

        //position of pivot in sorted order
        if(pi == k-1) {
            return arr[pi];
        } else if(pi > k-1) {
            return KthSmallest(arr , low , pi-1 , k);
        } else{
            return KthSmallest(arr , pi+1 , high , k);
        }
    }
    return -1;
}

int main() {

    int arr[] = { 3 , 5, 2, 1, 6, 7, 9 ,8};
    int n= sizeof(arr) / sizeof(arr[0]);

    int k=5;

    cout<<KthSmallest(arr , 0 , n-1 , k)<<endl;

    return 0;
}