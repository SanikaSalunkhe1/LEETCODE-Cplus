//series of n daily price quotes for stack ,we need to calculate
//span of the stock price for all n days. span of stock price in
//1 day is max no. of consecutive days(starting from that day and 
//going backward ) for which stock price was less than or equal to 
//price of that day.

#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;

//function to find prev greater ele indices
vector<int> pge(vector<int> arr) {

    int n = arr.size();
    reverse(arr.begin() , arr.end());

    vector<int> output(n , -1);
    stack<int> st;
    st.push(0);

    for(int i=1; i< n; i++) {
        while(!st.empty() && arr[i] > arr[st.top()]) {
            output[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }

    while(!st.empty()) {
        output[st.top()] = -1;
        st.pop();
    }

    reverse(output.begin() , output.end());

    //convert indices acc to original arr
    for(int i=0; i<n; i++) {
        if(output[i] != -1) {
            output[i] = n-1-output[i];
        }
    }
    return output;
}

int main() {

    int n;
    cin>>n;
    vector<int> v;

    while(n--) {
        int x;
        cin>>x;
        v.push_back(x);
    }

    vector<int> res = pge(v);

    for(int i=0; i< res.size(); i++) {
        cout<<(res[i])<<" ";
    }
    return 0;
}