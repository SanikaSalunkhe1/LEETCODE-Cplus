//Given a 2 string s & t , return true if t is an anagram of s , and false otherwise.
//constriants: str s t will only containe lowercase alphabetical chars

//ip : s= "anagram" , t="nagaram" op: yes

#include<iostream>
#include<vector>
using namespace std;

bool isAnagram(string s1 , string s2) {

    //create freq arr
    vector<int> freq(26 , 0);

    //if leng are diff for s1 , s2 then return false
    if(s1.length() != s2.length()) {
        return false;
    }

    //stored freq
    for(int i=0; i< s1.length(); i++) {
        freq[s1[i]-'a']++;
        freq[s2[i]-'a']--;
    }

    //checking if freq of evry char is 0
    for(int i=0; i< 26; i++) {
        if(freq[i] != 0) {
            //not anagram
            return false;
        }
    }
    return true;
}

int main() {

    string s1 , s2;
    cin>>s1>>s2;

    if(isAnagram(s1, s2)) {
        cout<<"Strings are anagrams"<<endl;
    } else{
        cout<<"Strings are not anagram"<<endl;
    }

    return 0;
}