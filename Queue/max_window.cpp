//you are given an arry of int nums , there is a sliding windows of size k 
//which is moving from very left of arry to very right. u see k no in wndw
//each time sliding wndw move right by 1 position. return max sliding wndw
//contains max ele in each wndw

// LeetCode 239 - Sliding Window Maximum
// Time Complexity: O(n)
// Space Complexity: O(k)

#include<iostream>
#include<vector>
#include<deque>

using namespace std;

vector<int> max_window(vector<int> &arr , int k) {

    deque<int> dq;         //stores indices
    vector<int> res;

    int n= arr.size();

    //handle invalid cases
    if(n == 0 || k == 0) return res;

    //process first wndw
    for(int i=0; i< k; i++) {
        while(!dq.empty() &&  arr[dq.back()] < arr[i]) {
            dq.pop_back();
        }
        dq.push_back(i);
    }

    //max of first wndw
    res.push_back(arr[dq.front()]);

    //process remaining wndw
    for(int i=k; i< n; i++) {

        //remove ele outside the curr wndw
        while(!dq.empty() && dq.front() <= i-k) {
            dq.pop_front();
        }

        //remove smaller ele from the back
        while(!dq.empty() && arr[dq.back()] < arr[i]) {
            dq.pop_back();
        }

        //add curr index
        dq.push_back(i);

        //store max of curr wndow
        res.push_back(arr[dq.front()]);
    }
    return res;
}
 
int main() {
    vector<int> arr = {1 , 3, -1, -3, 5, 3, 6, 7};
    int k=3;

    vector<int> ans = max_window(arr , k);

    cout<<"Maximum element in each sliding window:";

    for(int x: ans) {
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;
}