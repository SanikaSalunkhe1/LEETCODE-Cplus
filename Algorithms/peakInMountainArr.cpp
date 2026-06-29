//given a mountain arr a of length greater than 3, return index i such that arr[0] < arr[1] <---< arr[i-1] < arr[i] < arr[i+1] >---> arr[arr.length-1].
//this is known as the peak index.
//ip : arr : [0 , 4, 1, 0]  op: 1

#include<iostream>
#include<vector>
using namespace std;

int peakInMountainArr(vector<int> &input) {

    int lo = 1;
    int hi = input.size()-2;
    int ans = -1;

    while(lo <= hi) {
        int mid = lo + (hi-lo)/2;

        if(input[mid] > input[mid-1]) {
            ans = mid;
            lo = mid+1;
        } else{
            hi = mid-1;
        }
    }
    return ans;
}

int main() {

    vector<int> input;

    int n;
    cin>>n;
    while(n--) {
        int x;
        cin>>x;
        input.push_back(x);
    }

    cout<<peakInMountainArr(input)<<endl;
    return 0;
}


// 0 4 1 0

// lo=0 hi=3

// mid=1
// 4 > 1
// hi=1

// lo=0 hi=1

// mid=0
// 0 < 4
// lo=1

// lo==hi==1

// return 1