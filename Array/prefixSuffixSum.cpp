//check if we can partition the array into two subsets such that the sum of elements in both subsets is the same
//prefix_sum = sum ( a0......... ai)
//suffix_sum = sum ( ai+1......... an-1)

//prefix_sum i + suffix_sum i+1 = total_sum
//suffix = total sum - prefix_sum


#include<iostream>
#include<vector>

using namespace std;

bool checkPrefixSuffixSum(vector<int> &v){
    int total_sum = 0;

    // Calculate total sum
    for(int i = 0; i < v.size(); i++){
        total_sum += v[i];
    }

    int prefix_sum = 0;

    // Check for equal prefix and suffix sums
    for(int i = 0; i < v.size(); i++){
        prefix_sum += v[i];

        int suffix_sum = total_sum - prefix_sum;

        if(prefix_sum == suffix_sum){
            return true;
        }
    }

    return false;
}

int main(){

    int n;
    cin >> n;

    vector<int> v(n);

    // Input elements correctly
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    if(checkPrefixSuffixSum(v)){
        cout << "Yes" << endl;
    }
    else{
        cout << "No" << endl;
    }

    return 0;
}