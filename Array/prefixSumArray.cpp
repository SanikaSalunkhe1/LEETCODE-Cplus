//Given an int array 'a' return the prefix sum array of 'a'.
//[ 5 , 4 , 1 , 2, 3] -> [ 5 , 9 , 10, 12, 15]


#include<iostream>
#include<vector>

using namespace std;

void prefixSumArray(vector<int> &v){
    for(int i=1; i< v.size(); i++){
        v[i] = v[i] + v[i-1];     //v[1] = v[1] + v[0] -> 4 + 5 -> 9
    }
}

int main(){
    
    int n;
    cin>>n;

    vector<int> v(n);

    for(int i=0; i<n; i++) {
        cin>>v[i];   
    }

    prefixSumArray(v);

    for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}