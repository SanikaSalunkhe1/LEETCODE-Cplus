//Search ele in rotated arr with the duplicated ele. Return 2 if ele is found. else return -1;
//ip : 0 , 0 , 5 , 4 , 6, 7   
//target : 5
//op : 1


#include<iostream>
#include<vector>
using namespace std;

int searchRotatedArr(vector<int> &arr , int target) {

    int lo = 0;
    int hi = arr.size()-1;

    while(lo <= hi) {

        int mid = lo + (hi-lo)/2;

        if(arr[mid] == target) {
            return 1;
        }

        //cant determine sorted half bcoz of duplicates
        if(arr[lo] == arr[mid]  &&  arr[mid] == arr[hi]) {
            lo++;
            hi--;
        }

        //left half sorted
        else if(arr[lo] <= arr[mid]) {
            if(arr[lo] <= target  &&  target < arr[mid]){
                hi = mid-1;
            } else {
                lo = mid+1;
            }
        }

        //right half sorted
        else{
            if(arr[mid] < target  &&  target <= arr[hi]){
                lo = mid+1;
            } else{
                hi = mid-1;
            }
        }
    }

    return -1;
}

int main() {

    vector<int> arr = {4,5,6,7,9,1,2,4,4};

    int target = 9;

    cout << searchRotatedArr(arr, target);

    return 0;
}