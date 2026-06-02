//Write a prg to display the transpose of a matrix entered by the user.
//array[n][m] => transpose[m][n]
//1 2 3         1   5
//5 6 7         2   6
//              3   7


#include <iostream>
using namespace std;

int main() {

    int n , m;
    cin>>n>>m;

    int array[n][m];

    for(int i=0; i<n; i++){
        for(int j=0; j<m ; j++){
            cin>>array[i][j];
        }
    }
    
    int transpose[m][n];
    for(int i=0; i<m ; i++){
        for(int j=0; j<n; j++){
            transpose[i][j] = array[j][i];
        }
    }

    for(int i=0; i<m ; i++){
        for(int j=0; j<n; j++){
            cout<<transpose[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}