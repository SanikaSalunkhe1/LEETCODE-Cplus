//merge sort needs two functions
// merge() → merges two sorted halves.
// mergeSort() → recursively divides the array.


#include<iostream>
using namespace std;

// Merge two sorted halves
void merge(int arr[], int lo, int mid, int hi) {

    int n1 = mid - lo + 1;
    int n2 = hi - mid;

    int left[n1];
    int right[n2];

    // Copy elements into left array
    for(int i = 0; i < n1; i++) {
        left[i] = arr[lo + i];
    }

    // Copy elements into right array
    for(int j = 0; j < n2; j++) {
        right[j] = arr[mid + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = lo;

    // Merge left and right arrays
    while(i < n1 && j < n2) {
        if(left[i] <= right[j]) {
            arr[k] = left[i];
            i++;
        }
        else {
            arr[k] = right[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of left array
    while(i < n1) {
        arr[k] = left[i];
        i++;
        k++;
    }

    // Copy remaining elements of right array
    while(j < n2) {
        arr[k] = right[j];
        j++;
        k++;
    }
}

// Recursive Merge Sort
void mergeSort(int arr[], int lo, int hi) {

    if(lo >= hi) return;

    int mid = lo + (hi - lo) / 2;

    mergeSort(arr, lo, mid);
    mergeSort(arr, mid + 1, hi);

    merge(arr, lo, mid, hi);
}

int main() {

    int arr[] = {10, 28, 24, 6, 34, 18, 38, 44};
    int n = sizeof(arr) / sizeof(arr[0]);

    mergeSort(arr, 0, n - 1);

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}