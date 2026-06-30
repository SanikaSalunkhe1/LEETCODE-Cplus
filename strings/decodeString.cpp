//an encodede string is given & task is to decode it. the encoding patterns is that the occurence
//of the str is given at starting of str & each str is enclosed by square brackets.
//occurence of a single string < 1000

//ip : s=1[b]  op: b
//ip : s=3[b2[ca]]  op: bcacabcacabcaca

#include<iostream>
#include<algorithm>
using namespace std;

string decodedString(string s) {

    string result;

    for(int i=0; i< s.length(); i++) {

        if(s[i] != ']') {
            result.push_back(s[i]);
        }
        else{
            //extract str
            string str;
            
            while(!result.empty()  &&  result.back() != '[') {
                str.push_back(result.back());
                result.pop_back();
            }

            reverse(str.begin() , str.end());

            //remove '['

            result.pop_back();

            //extract num;

            string num;

            while(!result.empty() &&  result.back() >= '0'  && result.back() <= '9') {
                num.push_back(result.back());
                result.pop_back();
            }

            reverse(num.begin() , num.end());


            int int_num = stoi(num);

            while(int_num--) {
                result+=str;
            }
        }
    }
    return result;
}

int main() {

    string str;
    cin>>str;

    cout<<decodedString(str)<<endl;
    return 0;
}