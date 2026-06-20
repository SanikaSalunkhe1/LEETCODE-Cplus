#include<iostream>
#include<vector>
using namespace std;

int lowerbound(vector<int> &input , int target) {
    int lo = 0;
    int hi = input.size() - 1;
    int ans = -1;

    while(lo <= hi) {
        int mid = lo + (hi - lo) / 2;

        if(input[mid] >= target) {
            ans = mid;
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    return ans;
}

int upperbound(vector<int> &input , int target) {
    int lo = 0;
    int hi = input.size() - 1;
    int ans = -1;

    while(lo <= hi) {
        int mid = lo + (hi - lo) / 2;

        if(input[mid] > target) {
            ans = mid;
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> input(n);
    for(int i = 0; i < n; i++) {
        cin >> input[i];
    }

    int target;
    cin >> target;

    vector<int> result;

    int lb = lowerbound(input, target);

    if(lb == -1 || input[lb] != target) {
        result.push_back(-1);
        result.push_back(-1);
    } else {
        int ub = upperbound(input, target);

        result.push_back(lb);

        if(ub == -1)
            result.push_back(input.size() - 1);
        else
            result.push_back(ub - 1);
    }

    cout << result[0] << " " << result[1] << endl;

    return 0;
}