// hollow centered number triangle

// Dry Run (n = 5)

// Logic:
// for(i = 1 to n)

// 1. Print (n - i) leading spaces
// 2. If i == 1
//       print 1
// 3. Else if i == n
//       print digit n (2*n - 1) times
// 4. Else
//       print i
//       print (2*i - 3) spaces
//       print i

// ------------------------------------------------------------

// Itr 1 (i = 1)

// Leading spaces = n - i = 5 - 1 = 4

// Output:
// "    "

// i == 1
// Print 1

// Row Output:
//     1

// ------------------------------------------------------------

// Iteration 2 (i = 2)

// Leading spaces = 5 - 2 = 3

// Output:
// "   "

// Print left boundary = 2

// Hollow spaces = 2*i - 3
//               = 2*2 - 3
//               = 1

// Print 1 space

// Print right boundary = 2

// Row Output:
//    2 2

// ------------------------------------------------------------

// Iteration 3 (i = 3)

// Leading spaces = 5 - 3 = 2

// Output:
// "  "

// Print left boundary = 3

// Hollow spaces = 2*i - 3
//               = 2*3 - 3
//               = 3

// Print 3 spaces

// Print right boundary = 3

// Row Output:
//   3   3

// ------------------------------------------------------------

// Iteration 4 (i = 4)

// Leading spaces = 5 - 4 = 1

// Output:
// " "

// Print left boundary = 4

// Hollow spaces = 2*i - 3
//               = 2*4 - 3
//               = 5

// Print 5 spaces

// Print right boundary = 4

// Row Output:
//  4     4

// ------------------------------------------------------------

// Iteration 5 (i = 5)

// Leading spaces = 5 - 5 = 0

// i == n

// Print digit 5 (2*n - 1) times

// 2*n - 1
// = 2*5 - 1
// = 9

// Print:
// 555555555

// Row Output:
// 555555555

// ------------------------------------------------------------

// Final Output:

//     1
//    2 2
//   3   3
//  4     4
// 555555555

#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;

    for(int i=1; i<=n; i++) {

        //spaces
        for(int j=1; j<=n-i; j++) {
            cout<<" ";
        }

        //first row
        if(i==1) {
            cout<<1;
        }

        //last row
        else if (i==n) {
            for(int j=1; j<= (2*n - 1); j++) {
                cout<<n;
            }
        }

        //middle rows
        else{
            cout<<i;

            //hollow spaces
            for(int j=1; j<= (2*i - 3); j++){
                cout<<" ";
            }
            cout<<i;
        }

        cout<<endl;
    }
    return 0;
}