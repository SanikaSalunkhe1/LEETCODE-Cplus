//last occurence of an element x in a given array; -> taking user ip;
// x = 2; n=5
// 1 2 3 4 5 2 -> 0 based indexing. n=6
// ans = 5// 

#include<iostream>
#include<vector>

using namespace std;

int main(){
    
    int n;
    cin>>n;

    vector<int> v(n);
    for(int i=0; i<n ; i++){
        cin>>v[i];
    }

    int x;
    cin>>x;
    int occurence = -1;

    for(int i = n-1; i>=0; i--){
        if(v[i] == x){
            occurence = i;
            break;
        }
    }
    cout<<occurence<<endl;
    return 0;
}