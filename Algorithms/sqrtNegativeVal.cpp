#include<iostream>
using namespace std;

int sqrt(int x) {
    int lo= 1;
    int hi = x;
    int ans= -1;

    while(lo <= hi) {
        int mid = lo + (lo - hi) /2;
        if(mid * mid <= x) {
            ans = mid;
            lo = mid+1;  //right side
        }  else {
            hi = mid-1; //left side
        }
    }

    return ans;
}

int main() {
    cout<<sqrt(100)<<endl;
    return 0;
}