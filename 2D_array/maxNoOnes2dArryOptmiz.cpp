//Given a boolean 2d array where each row is sorted. Find the maximum number of 1's in any row.

//ip row = 3 , col = 4
// 0 1 1 1
// 0 0 1 1      
// 0 0 0 1

//op = 0

// => ## Optimized Approach (Expected in Interviews)

#include<iostream>
#include<vector>

using namespace std;

int maxOnesRow(vector<vector<int>> &v){
    int n= v.size();             //row
    int m= v[0].size();          //col

    int row = 0;
    int col = m-1;
    int maxOnesRow = -1;

    while(row < n && col >= 0) {
        if(v[row][col] == 1) {
            ans = row;  //curr row has more 1s
            col--;    //move left
        } 
        else{
            row ++;  //move down
        }
    }

    return ans;
}

int main(){
    int n , m;
    cin>>n>>m;

    vector<vector<int>> vec( n , vector<int> (m));

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>vec[i][j];
        }
    }
    cout<<maxOnesRow(vec)<<endl;
    return 0;

}







//Dry Run

// Input:

// 0 1 1 1
// 0 0 1 1
// 0 0 0 1

// Step 1
// 0 1 1 [1]

// 1 found

// ans = 0
// col = 2

// Step 2
// 0 1 [1] 1

// 1 found

// ans = 0
// col = 1

// Step 3
// 0 [1] 1 1

// 1 found

// ans = 0
// col = 0

// Step 4
// [0] 1 1 1

// 0 found

// row = 1

// Step 5
// [0] 0 1 1

// 0 found

// row = 2

// Step 6
// [0] 0 0 1

// 0 found

// row = 3

// Loop ends.

// Output:

// ans = 0