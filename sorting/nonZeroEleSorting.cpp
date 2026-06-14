//Given an integer array. move all 0s to the end. while maintaining the relative order of non zero eles
//ip : 050542 
//op : 554200

#include<iostream>
#include<vector>
using namespace std;

void swapZeroesToEnd(vector<int> &v) {

    int n = v.size();

    for(int i= n-1; i>= 0; i--) {
        int j=0;
        bool flag = false;

        while( j != i) {
            if(v[j] == 0  &&  v[j+1] != 0 ) {
                swap(v[j] , v[j+1]);
                flag = true;
            }
            j++;
        }
        if(!flag)  break;
    }
}

int main () {

    int n;
    cin>>n;
    vector<int> v(n);

    for(int i=0; i<n; i++) {
        cin>>v[i];
    }

    swapZeroesToEnd(v);
    for(int i=0; i<n; i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}