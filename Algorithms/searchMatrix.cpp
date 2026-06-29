//seach target value in 2d int matrix of dimensions. n * m and return 1 if found. else
//return 0, this matrix has foll. properties, 
//int in each row are sorted from L to R.
//the 1st int of each row is > last int of  prev row.

// 1 3 4 5
// 10 2 12 13
// 14 15 16 26

// target - 3
// op : 1

#include<iostream>
#include<vector>
using namespace std;

bool searchMatrix(vector<vector<int>> &arr, int target) {

    int n = arr.size();
    int m = arr[0].size();

    int lo = 0;
    int hi = n * m - 1;

    while(lo <= hi) {

        int mid = lo + (hi - lo) / 2;

        int x = mid / m;
        int y = mid % m;

        if(arr[x][y] == target)
            return true;

        else if(arr[x][y] < target)
            lo = mid + 1;

        else
            hi = mid - 1;
    }

    return false;
}

int main() {

    vector<vector<int>> arr = {
        {1,3,5,7},
        {10,11,12,13},
        {23,34,45,56}
    };

    int target = 3;

    cout << searchMatrix(arr, target);

    return 0;
}

// row = index / number_of_columns
// col = index % number_of_columns


// Index : Value

// 0 -> 1
// 1 -> 3
// 2 -> 5
// 3 -> 7
// 4 -> 10
// 5 -> 11
// 6 -> 12
// 7 -> 13
// 8 -> 23
// 9 -> 34
// 10 -> 45
// 11 -> 56

// Suppose mid = 5

// row = 5 / 4 = 1
// col = 5 % 4 = 1

// arr[1][1] = 11