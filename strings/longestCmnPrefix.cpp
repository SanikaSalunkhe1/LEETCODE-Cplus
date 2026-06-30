//Given an arr of str. write a prog to find longest commn prefix str amongst 
//an arr of string.
//ip : arr['flower' , 'flight' , 'flask' ]
//op: f

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

string longestCmnPrefix(vector<string> &str) {

    sort(str.begin(), str.end());

    string s1 = str[0];
    string s2 = str[str.size()-1];

    string ans = "";

    int i = 0;

    while(i < s1.size() && i < s2.size()) {

        if(s1[i] == s2[i]) {
            ans += s1[i];
            i++;
        }
        else {
            break;
        }
    }

    return ans;
}


int main() {

    int n;
    cout << "Enter no of strings: ";
    cin >> n;

    vector<string> str(n);

    cout << "Enter strings:\n";

    for(int i = 0; i < n; i++) {
        cin >> str[i];
    }

    cout << "Longest common prefix: ";
    cout << longestCmnPrefix(str) << endl;

    return 0;
}