//Given an integer array sorted in non decreasing order.
//return an array of squares of each no. sorted in non dec order.

//5
// -4 -1 0 3 10
// Sorted Squares: 0 1 9 16 100


#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>

using namespace std;

void sortedSquareArray(vector<int> &v) {
    vector<int> ans;

    int left_ptr = 0;
    int right_ptr = v.size() - 1;

    while(left_ptr <= right_ptr) {

        if(abs(v[left_ptr]) < abs(v[right_ptr])) {
            ans.push_back(v[right_ptr] * v[right_ptr]);
            right_ptr--;
        }
        else {
            ans.push_back(v[left_ptr] * v[left_ptr]);
            left_ptr++;
        }
    }

    reverse(ans.begin(), ans.end());

    cout << "Sorted Squares: ";
    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;
}

int main() {

    int n;
    cin >> n;

    vector<int> v(n);

    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    sortedSquareArray(v);

    return 0;
}