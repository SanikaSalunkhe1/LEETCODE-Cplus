#include<iostream>
#include<vector>

using namespace std;

int main(){

    vector<int> v(6);

    for(int i=0; i< v.size(); i++){
        cin>>v[i];
    }

    cout<<"Enter X:";
    int x;
    cin>>x;

    int occ = 0;

    for (int ele : v){
        if(ele == x) {
            occ++;
        }
    }
    cout<<occ<<endl;
    return 0;
}

//1 2 3 2 4 
//x=3
//1 -> count