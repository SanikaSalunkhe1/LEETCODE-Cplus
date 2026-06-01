//Given an array of int. of size n. ans queries where u need to print 
// the sum of values i n a given range of indices from 1 to r (both included);
//note: the value of 1 & r in queries follow 1 based indexing

#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v(n+1 , 0);

    for(int i=1 ; i<=n; i++){
        cin>>v[i];
    }

    //calculate prefix sum
    for(int i=1; i<=n; i++){
        v[i] += v[i-1];
    }

    int q;
    cin>>q;
    while(q--){
        int l , r;
        cin>>l>>r;
        int ans = 0;
        ans = v[r] - v[l-1];
        cout<<ans<<endl;
    }
    return 0;
}


// 5
// 1 2 3 4 5
// 3
// 1 3
// 2 4
// 1 5

// n = 5
// Array = [1, 2, 3, 4, 5]
// q = 3 queries

// Queries:

// Sum from index 1 to 3 → 1 + 2 + 3 = 6
// Sum from index 2 to 4 → 2 + 3 + 4 = 9
// Sum from index 1 to 5 → 1 + 2 + 3 + 4 + 5 = 15