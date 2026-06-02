#include<iostream>
using namespace std;

int main() {
    int r1, c1;
    cin >> r1 >> c1;

    int A[r1][c1];

    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c1; j++) {
            cin >> A[i][j];
        }
    }

    int r2, c2;
    cin >> r2 >> c2;

    int B[r2][c2];

    for(int i = 0; i < r2; i++) {
        for(int j = 0; j < c2; j++) {
            cin >> B[i][j];
        }
    }

    if(c1 != r2) {
        cout << "Multiplication is not possible for given matrices" << endl;
        return 0;
    }

    int C[r1][c2];

    for(int i = 0; i < r1; i++) {          //rows of A
        for(int j = 0; j < c2; j++) {      //columns of B
            int value = 0;

            for(int k = 0; k < c1; k++) {
                value += A[i][k] * B[k][j];    //multiply row of A with column of B
            }

            C[i][j] = value;
        }
    }

    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

//[ ] * [ ]
// 2 3 -> r1 , c1
// 1 2 3   
// 4 5 6

// 3 2    -> r2 , c2
// 7 8
// 9 10
// 11 12

//op
// 58 64
// 139 154




//Matrix A = r1 × c1

// Matrix B = r2 × c2

//multiplication is possible only when c1 = r2

// value += A[i][k] * B[k][j];