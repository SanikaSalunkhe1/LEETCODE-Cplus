//cyclic numerical rectangle pattern

#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for(int j = 0; j < n; j++) {
            cout << ((i + j - 1) % n + 1);      //1+0 - 1 -> 0 // 0 % 5 + 1 
        }
        cout << endl;
    }

    return 0;
}


//dry run 
// n=5
// Row 1 (i = 1)
// 1 2 3 4 5
// Row 2 (i = 2)
// 2 3 4 5 1
// Row 3 (i = 3)
// 3 4 5 1 2
// .
// .
// .