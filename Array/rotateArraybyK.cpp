#include<iostream>
using namespace std;

int main() {

    int array[] = {1, 2, 3, 4, 5};
    int k = 2;

    int n = sizeof(array) / sizeof(array[0]);

    int ansArray[5];
    int j = 0;

    // Copy last k elements
    for(int i = n-k; i < n; i++){
        ansArray[j++] = array[i];
    }

    // Copy first n-k elements
    for(int i = 0; i < n-k; i++){
        ansArray[j++] = array[i];
    }

    for(int i = 0; i < n; i++){
        cout << ansArray[i] << " ";
    }

    return 0;
}



//dry run
//first loop

//i = 3 → ans = [4]
// i = 4 → ans = [4, 5]

// //second loop
// i = 0 → ans = [4, 5, 1]
// i = 1 → ans = [4, 5, 1, 2]
// i = 2 → ans = [4, 5, 1, 2, 3]

//final ans: 4 5 1 2 3