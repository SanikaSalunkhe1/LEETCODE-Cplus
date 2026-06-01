//find the second largest ele in array;

#include<iostream>
#include<climits>
using namespace std;

int largetElementIndex(int array[], int size){
    int max = INT_MIN;
    int maxIndex = -1;

    for(int i=0; i<size; i++){
        if(array[i] > max){
            max = array[i];
            maxIndex = i;
        }
    }
    return maxIndex;
}

int main(){

    int array[] = {2, 3, 5, 7, 6, 1, 7};
    int size = sizeof(array)/sizeof(array[0]);

    int indexOfLargest = largetElementIndex(array, size);

    int largestElement = array[indexOfLargest];

    for(int i=0; i<size; i++){
        if(array[i] == largestElement){
            array[i] = -1;
        }
    }

    int indexOfSecondLargest = largetElementIndex(array, size);

    cout << "Second Largest = "
         << array[indexOfSecondLargest] << endl;

    return 0;
}