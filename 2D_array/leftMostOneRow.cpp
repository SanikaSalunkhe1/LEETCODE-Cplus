#include<iostream>
#include<vector>
using namespace std;

int maxOnesRow(vector<vector<int>> &v) {
    int n= v.size();
    int m = v[0].size();

    int row =0;
    int col = m-1;

    int ansrow = -1;

    while(row < n  &&  col >= 0){
        if(v[row][col] == 1) {
            ansrow = row;  //curr row has more 1s
            col--;    //move left
        } 
        else{
            row ++;  //move down
        }
    }
    return ansrow;
}

int main() {
    int n , m;
    cin>>n>>m;

    vector<vector<int>> vec(n , vector<int> (m));

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>vec[i][j];
        }
    }
    cout<<maxOnesRow(vec)<<endl;

    return 0;
}