//print all the values bet 1 & 50 except for the multiple of 3

#include<iostream>
using namespace std;
int main() {

    for (int i=1; i<= 10 ; i++) {
        if(i % 3 == 0) {
            continue;       //continue keyword -> will print 1 to 10 numbers except 3 -> 1 2 4 5 6 7 8 9 10
        }
        cout<<i<<endl;
    }
    return 0;
}



//for(int i=1; i<=5; i++) {
//  cout<<i<<",";       -> 1 2 3 4
//}