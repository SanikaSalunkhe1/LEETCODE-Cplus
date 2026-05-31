#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;

    int fact = 1;
    for(int i=1 ; i<=n; i++){
        fact *= i;
    }
    cout<<fact<<endl;

    return 0;
}

//dry run
// n=4
// fact=1
// fact = fact * i = 1 * 1 = 1
// fact = fact * i = 1 * 2 = 2
// fact = fact * i = 2 * 3 = 6
// fact = fact * i = 6 * 4 = 24