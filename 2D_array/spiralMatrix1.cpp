#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> createSpiralMatrix(int n) {
    vector<vector<int>> matrix(n , vector<int> (n));

    int left =0;
    int right = n-1;
    int top = 0;
    int bottom = n-1;

    int num = 1;

    while(left <= right && top <= bottom) {

        //left -> right
        for(int col = left ; col <= right; col++) {
            matrix[top][col] = num++;
        }
        top++;
    }

    //top -> bottom
    for(int row = top; row <= bottom; row++){
        matrix[row][right] = num++;
    }
    right--;

    //right -> left
    if(top <= bottom) {
        for(int col = right; col>=left ; col--){
            matrix[bottom][col] = num++;
        }
        bottom--;
    }

    //bottom -> top
    if(left <= right) {
        for(int row = bottom; row >= top; row--) {
            matrix[row][left] = num++;
        }
        left++;
    }
    return matrix;
}


int main() {

    int n;
    cin>>n;

    vector<vector<int>> matrix(n, vector<int> (n));

    matrix = createSpiralMatrix(n);

    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}