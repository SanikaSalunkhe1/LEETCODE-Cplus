#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;

    //for loop
    for ( int i=0 ; i< 5 ; i++){
        int ele;
        cin>>ele;

        v.push_back(ele);
    }

    for(int i=0; i< v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;


    //insert vector method;
    v.insert(v.begin()+2 , 6);


    //for each loop
    for(int ele : v) {
        cout<<ele<<" ";
    }
    cout<<endl;

    v.erase(v.end() - 2);

    //while loop

    int idx=0;
    while(idx < v.size()) {
        cout<<v[idx]<<" ";
        idx++;
    }
    return 0;
}