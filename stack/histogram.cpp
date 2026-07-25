//given arry of int height representing the histograms bar height where
//width of each bar is 1 , return the area of largest rect in histogram

#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>

using namespace std;

int largestRectArea(vector<int> &arr) {
    int n = arr.size();
    stack<int> st;          //stores indices
    int ans = 0;

    st.push(0);

    for(int i=1; i<n ; i++) {
        while(!st.empty() && arr[i] < arr[st.top()]) {
            int ele = arr[st.top()];
            st.pop();

            int nsi = i;
            int psi = st.empty() ? -1 : st.top();

            ans = max(ans , ele * (nsi - psi - 1));
        }
        st.push(i);
    }

    //process remaining elements in stack
    while(!st.empty()) {
        int ele  = arr[st.top()];
        st.pop();

        int nsi = n;
        int psi = st.empty() ?  -1 : st.top();

        ans = max(ans , ele * (nsi - psi - 1));
    }
    return ans;
}  


int main() {

    int n;
    cin>>n;
    vector<int> v;

    for(int i=0; i<n; i++) {
        int x;
        cin>>x;
        v.push_back(x);
    }
    int ans = largestRectArea(v);
    cout<<ans<<endl;

    return 0;
}