//Given a boolean 2d array where each row is sorted. Find the maximum number of 1's in any row.

//ip row = 3 , col = 4
// 0 1 1 1
// 0 0 1 1      
// 0 0 0 1

//op = 0

#include<iostream>
#include<vector>
#include <climits>  
using namespace std;

int maxOnesRow(vector<vector<int>> &v){

    int maxOnes = INT_MIN;
    int maxOnesRow = -1;

    int columns = v[0].size();

    for(int i=0; i<v.size(); i++){
        for(int j=0; j< v[i].size(); j++){
            if(v[i][j] == 1){
                int numofOnes  = columns - j;

                if(numofOnes > maxOnes){
                    maxOnes = numofOnes;
                    maxOnesRow = i;
                }
                break;
            }
        }
    }
    return maxOnesRow;
}


int main(){
    int n , m;
    cin>>n>>m;

    vector<vector<int>> vec(n , vector<int>(m));

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>vec[i][j];
        }
    }

    int result = maxOnesRow(vec);
    cout<<result<<endl;

    return 0;
}



// Dry Run on Given Input

// Input:

// 3 4
// 0 1 1 1
// 0 0 1 1
// 0 0 0 1
// Row 0
// 0 1 1 1

// First 1 at index 1

// 4 - 1 = 3

// maxOnes = 3

// maxOnesRow = 0

// Row 1
// 0 0 1 1

// First 1 at index 2

// 4 - 2 = 2

// Not greater than 3.

// Row 2
// 0 0 0 1

// First 1 at index 3

// 4 - 3 = 1

// Not greater than 3.

// Output:

// 0

// Correct.

// 4. Edge Case

// Suppose all rows contain only 0s:

// 0 0 0
// 0 0 0
// 0 0 0

// Then inner loop never finds a 1.

// Result:

// maxOnesRow = -1