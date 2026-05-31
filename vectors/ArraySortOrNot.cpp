// a[i] > a[i-1]   =>   a[2] > a[2-1] => a[2] > a[1]
//ascending order check

#include<iostream>
using namespace std;

int main() {

    int array[] = {5, 3, 2, 4, 1, 6};

    bool sortedflag = true;

    for(int i = 1; i < 6; i++) {
        if(array[i] < array[i - 1]) {
            sortedflag = false;
            break;
        }
    }

    cout << sortedflag << endl;
    return 0;
}


// To check descending order
// if(array[i] > array[i - 1]) {
//     sortedflag = false;
//     break;
// }