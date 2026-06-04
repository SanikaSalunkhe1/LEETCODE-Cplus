//Method 2 : Pre-Calculating the horizontal sum for each row in the matrix.
// 1 2 3 4 5    ->    1 3 6 10 15
//arr[0] = arr[0]....arr[r]
//arr[r] = arr[0] + .... arr[r]

//sum = arr[r] - arr[l-1]
//arr[l1][r2] = arr[r1][0]....arr[l1][r2]
//arr[l2][r2] - arr[r1][r1-1]

#include<iostream>
#include<vector>
using namespace std;

int rectanglePrefixSum(vector<vector<int>> &matrix , int l1 , int r1 , int l2 , int r2){

    int sum = 0;

    //prefix sum array -> rowwise
    for(int i=0; i< matrix.size(); i++) {            //row -> move across
        for(int j=1; j< matrix[0].size(); j++) {     //col -> move across
            matrix[i][j] += matrix[i][j-1];
        }
    }

    //print matrix
    for(int i=0; i<matrix.size(); i++){
        for(int j=1; j< matrix.size(); j++) {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    for(int i = l1; i<= l2; i++){
        if(r1 != 0) {
            sum += matrix[i][r2] - matrix[i][r1-1];
        } else{
            //matrix[i][r1-1] = 0
            sum += matrix[i][r2];
        }
    }
    return sum;
}

int main() {

    int n , m;
    cin>>n>>m;

    vector<vector<int>> matrix(n , vector<int> (m));

    for(int i =0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin>>matrix[i][j];
        }
    }

    int l1 , r1 , l2 , r2;     //top-left  bottom-right
    cin>>l1>>r1>>l2>>r2;

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    int sum = rectanglePrefixSum(matrix , l1 , r1 , l2 , r2);
    cout<<sum<<endl;

    return 0;
}


//dry run 
// matrix[i][j] += matrix[i][j-1];

// original row:
// 1 2 3 4

// j=1
// matrix[0][1] = 2 + 1
//              = 3


// row becomes:
// 1 3 3 4 

// j=2
// matrix[0][2] = 3 + 3 = 6

// row becomes:
// 1 3 6 4

// j=3
// matrix[0][3] = 6 + 4 = 10

// row becomes:
// 1 3 6 10