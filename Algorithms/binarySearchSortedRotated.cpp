//given the rotated sorted arr of int which contains distinct ele , and 
//an int target , return the index of target. if it is in arr otherwise
//return -1;

//array = [3 , 4, 5, 1, 2]  target = 4
//op : 1

#include<iostream>
#include<vector>
using namespace std;

int binarySearchRotated(vector<int> &input  , int target) {

    int lo=0;
    int hi = input.size()-1;

    while(lo <= hi) {
        int mid = lo + (hi-lo)/2;

        if(input[mid] == target) {
            return mid;
        }

        //left half is sorted
        if(input[lo] <= input[mid]) {
            if(target >= input[lo]  && target < input[mid]) {
                hi = mid-1;
            } else{
                lo = mid+1;
            }
        }

        //right half is sorted
        else {
            if(target > input[mid]  &&  target <= input[mid]) {
                lo = mid+1;
            } else{
                hi = mid-1;
            }
        }

        return -1;
    }
}

int main() {

    int n;
    cin>>n;
    vector<int> input;

    for(int i=0; i<n; i++) {
        int x;
        cin>>x;
        input.push_back(x);
    }

    int target;
    cin>>target;
    cout<<binarySearchRotated(input , target)<<endl;

    return 0;
}