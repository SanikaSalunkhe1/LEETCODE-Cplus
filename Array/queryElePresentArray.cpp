#include<iostream>
#include<vector>

using namespace std;

int main() {

    int n;
    cin>>n;

    vector<int> v(n);

    for(int i=0; i<n; i++) {
        cin>>v[i];
    }

    const int N = 1e6 + 2;
    vector<int> freq(N, 0);

    for(int i=0; i < n; i++){
        freq[v[i]]++;
    }
    cout<<"Enter Queries:";
    int q;
    cin>>q;
    while(q--){
        int x;
        cin>>x;
        cout<<freq[x]<<endl;
    }
    return 0;
}


//Array:
// [1, 2, 3, 2, 1]

// Frequency Array:

// Index(Number) : Frequency
// 0             : 0
// 1             : 2
// 2             : 2
// 3             : 1
// 4             : 0
// 5             : 0
// ...