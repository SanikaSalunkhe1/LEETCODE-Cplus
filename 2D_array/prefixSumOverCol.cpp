#include<iostream>
#include<vector>
using namespace std;

int rectangleSum(vector<vector<int>> &matrix, int l1, int r1, int l2, int r2) {

    int n = matrix.size();
    int m = matrix[0].size();

    // Row-wise prefix sum
    for(int i = 0; i < n; i++) {
        for(int j = 1; j < m; j++) {
            matrix[i][j] += matrix[i][j - 1];
        }
    }

    // Column-wise prefix sum
    for(int i = 1; i < n; i++) {
        for(int j = 0; j < m; j++) {
            matrix[i][j] += matrix[i - 1][j];
        }
    }

    cout << "\n2D Prefix Sum Matrix:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    int ans = matrix[l2][r2];

    int up = 0;
    if(l1 > 0)
        up = matrix[l1 - 1][r2];

    int left = 0;
    if(r1 > 0)
        left = matrix[l2][r1 - 1];

    int overlap = 0;
    if(l1 > 0 && r1 > 0)
        overlap = matrix[l1 - 1][r1 - 1];

    return ans - up - left + overlap;
}

int main() {

    int n, m;
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m));

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    int l1, r1, l2, r2;
    cin >> l1 >> r1 >> l2 >> r2;

    int sum = rectangleSum(matrix, l1, r1, l2, r2);

    cout << "\nRectangle Sum = " << sum << endl;

    return 0;
}