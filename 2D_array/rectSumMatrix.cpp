//Prefix sums in 2d array. Given a matirx 'a' of dimensions n*m & 2 coordinates (l1 , r1 ) & (l2 , r2). Return the sum.

#include<iostream>
#include<vector>

using namespace std;

int rectanglePrefixSum(vector<vector<int>> &matrix , int l1 , int r1 , int l2 , int r2) {
    
    int sum = 0;
    for(int i= l1; i<= l2; i++) {   //row
        for(int j= r1; j<= r2; j++) {    //col
            sum += matrix[i][j];
        }
    }
    return sum;
}

int main() {

    int n , m;
    cin>>n>>m;

    vector<vector<int>> matrix(n , vector<int> (m));

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin>>matrix[i][j];
        }
    }

    int l1 ,r1 , l2 , r2;
    cin>>l1>>r1>>l2>>r2;

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    int sum = rectanglePrefixSum( matrix , l1 , r1 , l2 , r2);
    cout<<sum<<endl;

    return 0;
}


//top-left corner => (l1 , r1)
//bottom-right corner => (l2 , r2)

//n= rows , m= col
//ip

// 3 3
// 1 2 3
// 4 5 6
// 7 8 9
// 0 0 1 1