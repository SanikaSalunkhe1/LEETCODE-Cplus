//find unique number in array

#include<iostream>
using namespace std;

int main(){

    int array[] = { 1, 2, 1 , 2, 3, 4, 4};
    int size = sizeof(array)/sizeof(array[0]);

    for(int i=0; i<size; i++){
        for(int j=i+1; j < size; j++){
            if(array [i] == array[j] ){
                array[i] = array[j] = -1;        //if duplicates found then marked it as -1;
            }
        }
    }
    for(int i=0; i< size; i++){
        if(array[i] > 0){
            cout<<array[i]<<endl;
        }
    }
    return 0;
}


//dry run

// Initial Array:
// [1, 2, 1, 2, 3, 4, 4]

// i=0, array[i]=1
//     j=1 -> 1==2 ? No
//     j=2 -> 1==1 ? Yes
//            Mark both as -1
//            [-1, 2, -1, 2, 3, 4, 4]
//     j=3 -> -1==2 ? No
//     j=4 -> -1==3 ? No
//     j=5 -> -1==4 ? No
//     j=6 -> -1==4 ? No

// i=1, array[i]=2
//     j=2 -> 2==-1 ? No
//     j=3 -> 2==2 ? Yes
//            Mark both as -1
//            [-1, -1, -1, -1, 3, 4, 4]
//     j=4 -> -1==3 ? No
//     j=5 -> -1==4 ? No
//     j=6 -> -1==4 ? No

// i=2, array[i]=-1
//     j=3 -> -1==-1 ? Yes
//            (already marked)
//     j=4 -> -1==3 ? No
//     j=5 -> -1==4 ? No
//     j=6 -> -1==4 ? No

// i=3, array[i]=-1
//     j=4 -> -1==3 ? No
//     j=5 -> -1==4 ? No
//     j=6 -> -1==4 ? No

// i=4, array[i]=3
//     j=5 -> 3==4 ? No
//     j=6 -> 3==4 ? No

// i=5, array[i]=4
//     j=6 -> 4==4 ? Yes
//            Mark both as -1
//            [-1, -1, -1, -1, 3, -1, -1]

// Final Array:
// [-1, -1, -1, -1, 3, -1, -1]

// Print elements > 0:
// 3

// Output:
// 3