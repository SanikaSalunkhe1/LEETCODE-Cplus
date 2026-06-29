//A peak ele is greater than its neighbouring ele. given arr nums. find a peak ele
//and return idx. if the arr contains multiple peaks, return idx to any peaks. 
// u may imagine nums[-1] = nums[n] = - infinity. an ele is alwys considered to be
//strickly greater than that is outside array.

//ip : [1 ,2 , 1 , 2, 6, 10 , 3]
//either indx 1 or idx 5 are correct op.
//at indx 1 , 2 is peak ele and at indx 5 , 10 is peak ele

#include<iostream>
#include<vector>
using namespace std;

int findPeakele(vector<int> &input) {

    int n= input.size();
    int lo=0;
    int hi= n-1;

    while(lo <= hi) {
        int mid = lo + (hi-lo)/2;

        if(mid == 0) {
            if(input[mid] > input[mid+1]){
                return 0;
            } else{
                return 1;
            }
        }

        else if(mid == n-1) {
            if(input[mid] > input[mid-1]) {
                return n-1;
            } else{
                return n-2;
            }
        } else{
            if(input[mid] > input[mid+1]  and  input[mid] > input[mid-1]) {
                return mid;
            } else if(input[mid] > input[mid-1]) {
                lo = mid+1;
            } else{
                hi = mid-1;
            }
        }
    }
    return -1;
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
    cout<<findPeakele(input)<<endl;

    return 0;
}

 