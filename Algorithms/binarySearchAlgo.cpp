#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int> &input , int target) {

    //define seach space
    int lo=0;
    int hi = input.size()-1;

    while(lo <= hi) {

        //mid for search
        int mid = (lo + hi) /2;

        if(input[mid] == target) {
            return mid;
        } else if(input[mid] < target) {
            //discard left mid
            lo = mid+1;
        } else{
            //discard right mid
            hi = mid-1;
        }
    }
      
}

int main(){

    // vector<int> input { 2 , 4, 5 ,7, 15 ,24 , 45 , 50};
    // int target = 15;

    // cout<<binarySearch(input , target)<<endl;

    int n;
    cin>>n;
    vector<int> input;
    for(int i=0; i<n; i++) {
        int x;
        cin>>x;
        input.push_back(x);
    }
    int target ;
    cin>>target;
    cout<<binarySearch(input , target)<<endl;
    
    return 0;
}