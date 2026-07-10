//Given two strings s & t , determine if they are isomorphic.
//ip : s='egg' , t='add'
//op: yes

#include<iostream>
#include<vector>
using namespace std;

bool isIsomorphic(string s1 ,string s2) {

    // create two vectors of size 128 and initialize every element with -1.   
    //ascll has 128 chars numbered from 0 to 127
    vector<int> v1(128 , -1);
    vector<int> v2(128 , -1);

    if(s1.size() != s2.size())  return false;

    for(int i=0; i< s1.size(); i++) {

        //check if val of char at idx i match in both v
        if(v1[s1[i]] != v2[s2[i]]) {
            return false;
        }
        //storing string position in vector for chat at index i
        v1[s1[i]] = v2[s2[i]] = i;
    }
    return true;
}

int main() {

    string s1 ,s2;
    cin>>s1>>s2;

    if(isIsomorphic(s1 ,s2)) {
        cout<<"They are isomorphic"<<endl;
    } else{
        cout<<"They are not isomorphic"<<endl;
    }

    return 0;
}