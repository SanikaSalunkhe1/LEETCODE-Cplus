#include<iostream>
#include<cmath>
using namespace std;

int main(){

    int a, b;
    cin >> a >> b;

    int result = static_cast<int>(pow(a, b));       //pow() returns a double value. -> returns 32.0 . hence result in int so we convert it into int

    cout << result << endl;
    return 0;
}


//ip -> 2 5 
//2^5 = 2 × 2 × 2 × 2 × 2 = 32


//Without pow()-> method

#include<iostream>
using namespace std;

int main(){

    int n , m;
    cin>>n>>m;

    int result = 1;
    for(int i=1; i<=m; i++){
        result *= n;
    }
    cout<<result<<endl;
    
    return 0;
}


//dry run 
// n=2
// m=5
// result =1
// 1*2 = 2
// 2*2 = 4
// 4*2 = 8
// 8*2 = 16
// 16*2 = 32