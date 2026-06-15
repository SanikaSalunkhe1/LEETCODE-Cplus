#include<iostream>
#include<vector>
#include<climits> 
#include<algorithm>

using namespace std;

void countSort(vector<int> &v  , int pos) {

    int n= v.size();

    //create freq array
    vector<int> freq(10 , 0);
    for(int i=0; i<n; i++){
        freq[(v[i] / pos) % 10]++;
    }

    //cumalative freq
    for(int i=1; i< 10; i++){
        freq[i] += freq[i-1];
    }

    //ans array
    vector<int> ans(n);

    for(int i=n-1; i>=0; i--) {
        ans[--freq[(v[i] / pos)  %  10]] = v[i];
    }

    for(int i=0; i<n; i++){
        v[i] = ans[i];
    }
} 

void radixSort(vector<int> &v) {

    int max_ele = INT_MIN;

    for(auto x : v) {
        max_ele = max(max_ele , x);
    }

    for(int pos = 1; max_ele / pos > 0; pos *= 10) {
        countSort(v , pos);
    }
}

int main() {

    int n;
    cin>>n;
    vector<int> v(n);

    for(int i=0; i<n; i++){
        cin>>v[i];
    }

    radixSort(v);
    for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}




//Dry run
// 5
// 170 45 75 90 802

// pass1

// 170 → 0
// 45  → 5
// 75  → 5
// 90  → 0
// 802 → 2

// 170 90 802 45 75


// pass2

// 170 → 7
// 90  → 9
// 802 → 0
// 45  → 4
// 75  → 7

// 802 45 170 75 90

// pass3

// 802 → 8
// 45  → 0
// 170 → 1
// 75  → 0
// 90  → 0

// 45 75 90 170 802

// soted 