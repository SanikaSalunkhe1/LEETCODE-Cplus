//Taking ip in 2d array
#include<iostream>
using namespace std;    

int main(){

    int n, m;
    cin>>n>>m;

    int array[n][m];
    for(int i=0; i<n; i++){
        for(int j=0; j<m ; j++){
            cin>>array[i][j];
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<array[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}



//3 3
// 1 2 3 
// 5 6 7 
// 9 10 11