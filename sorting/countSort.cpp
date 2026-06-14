#include<iostream>
#include<vector>
#include<climits>

using namespace std;

void countSort(vector<int> &v) {

    int n= v.size();

    //find max ele
    int max_ele = INT_MIN;
    for(int i=0; i<n; i++) {
        max_ele = max(v[i] , max_ele);
    }

    //create freq array
    vector<int> freq(max_ele+1 , 0);
    for(int i=0; i<n; i++) {
        freq[v[i]]++;
    }

    //calculate cumulative freq
    for(int i=1; i<=max_ele; i++) {
        freq[i] += freq[i-1];
    }

    //create sorted array
    vector<int> ans(n);

    for(int i=n-1; i>=0; i--) {
        ans[freq[v[i]] - 1] = v[i];
        freq[v[i]]--;
    }

    //copy back
    for(int i=0; i<n; i++) {
        v[i] = ans[i];
    }
}

int main() {

    int n;
    cin>>n;
    vector<int> v(n);

    for(int i=0; i<n ; i++) {
        cin>>v[i];
    }

    countSort(v);
    for(int i=0; i<n; i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}



//Dry Run

//ip : 5 -> 4 2 1 3 2

//freq arr
//index :  0 1 2 3 4
// freq :  0 1 2 1 1 

//cumulative freq calculation
// freq[1] = freq[1] + freq[0]
        //    = 1 + 0
        //    = 1

// freq[2] = 2 + 1 = 3
// freq[3] = 1 + 3 = 4
// freq[4] = 1 + 4 = 5

//cumulative freq
//0 1 3 4 5

//sorted op:
//1 2 2 3 4