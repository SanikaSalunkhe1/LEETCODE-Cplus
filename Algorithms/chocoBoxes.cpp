// (n <= 10^5 ) boxes of chocalates a[i] (a[i] < 1000). u need to distribute boxes among m students. maximum
// no of chocalates allocated to students is min.
// one box will allocated to one student only
// all boxes allocated
// each student has to allocated atleast one box.
// allotment should be in contiguous order for instance , a student cannot be cased box. and box3, skipping box2;
// calculate and return that min possible no. the 1st line of ip will contain the val of n. the no of boxes. the second
// line of ip will contain n no denotinf the no of chocalates in each box. the third line will contain m no of student.

// ip : 4
// 12 34 67 90 
// 2

// op: 113

// b1 b2 b3 b4
// 12 34 67 90

// s1 = b1 b2 = 46
// s2 = b3 b4 = 157

// s1 = b1 b2 b3 = 113
// s2 = b4 = 90

// s1 = b1 = 12
// s2 = b2 b3 b4 = 191


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool canDistChoco(vector<int> &arr , int mid , int students){

    int studentReq = 1;
    int currSum = 0;

    for(int i=0; i< arr.size(); i++) {

        //a single box itself exceeds the allowed limit
        if(arr[i] > mid) return false;

        if(currSum + arr[i] > mid) {
            studentReq++;
            currSum = arr[i];

            if(studentReq > students) return false;
        } else{
            currSum += arr[i];
        }
    }
    return true;
}

int distChoco(vector<int> &arr , int students) {

    int n= arr.size();

    //not enough boxes
    if(students > n) return -1;

    int lo = *max_element(arr.begin() , arr.end());
    int hi =0;

    for(int x: arr) {
        hi += x;
    }

    int ans = -1;

    while(lo <= hi ) {
        int mid = lo + (hi-lo)/2;

        if(canDistChoco(arr , mid , students)) {
            ans = mid;
            hi = mid-1;
        } else{
            lo = mid+1;
        }
    }

    return ans;
} 

int main() {
    int n;
    cin>>n;

    vector<int> arr(n);

    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }

    int students;
    cin>>students;

    cout<<distChoco(arr , students)<<endl;

    return 0;
}

 