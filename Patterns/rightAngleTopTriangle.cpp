//ulta right angle triangle

// i=1 , j=1
// n-i+1 
// 4-1+1 =4
// 4-2+1 =3
// 4-3+1 =2
// 4-4+1 =1


#include<iostream>
using namespace std;
int main(){

    int n;
    cin>>n;

    for(int i=1 ; i<=n; i++){
        for(int j=1; j<= n-i+1; j++){
            cout<<"*";
        
        }
        cout<<endl;
    }
    return 0;
}