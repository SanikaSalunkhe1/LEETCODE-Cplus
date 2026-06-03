#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void rotateMatrix(vector<vector<int>> &v) {
    int n = v.size();

    // Transpose
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            swap(v[i][j], v[j][i]);
        }
    }

    // Reverse each row
    for(int i = 0; i < n; i++) {
        reverse(v[i].begin(), v[i].end());
    }
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> vec(n, vector<int>(n));

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> vec[i][j];
        }
    }

    rotateMatrix(vec);

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << vec[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}