//find the total no of pairs in the array whose sum is equal to the given value of x.

#include<iostream>
using namespace std;

int main(){
    
    int array[] = { 1 , 4, 5, 0 , 7 };
    int size= sizeof(array)/sizeof(array[0]);
    int targetSum = 5;                 //two pairs => 2=> (1 , 4) & (5 , 0)
    int pairs = 0;

    //nested loop
    for(int i=0; i< size; i++){          //i=0 -> 1
        for(int j=i+1; j< size; j++){    //j=i+1 
           if(array[i] + array[j] == targetSum ) {
            pairs++;
           }
        }
    }
    cout<<pairs<<endl;

    return 0;
}