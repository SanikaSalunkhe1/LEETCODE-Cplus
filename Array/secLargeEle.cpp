#include<iostream>
#include<climits>
using namespace std;

int largestEleIndex(int arr[] , int size) {
    int maxi = INT_MIN;
    int max_index = -1;

    for(int i = 0; i < size; i++) {
        if(arr[i] > maxi) {
            maxi = arr[i];
            max_index = i;
        }
    }

    return max_index;
}

int main() {

    int arr[] = {2, 3, 5, 6, 4, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    int indexOfLargest = largestEleIndex(arr, n);
    cout << arr[indexOfLargest] << endl;

    int largestElement = arr[indexOfLargest];

    for(int i = 0; i < n; i++) {
        if(arr[i] == largestElement) {
            arr[i] = -1;
        }
    }

    int indexOfSecondLargest = largestEleIndex(arr, n);
    cout << arr[indexOfSecondLargest] << endl;

    return 0;
}