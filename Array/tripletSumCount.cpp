#include<iostream>
using namespace std;

int main(){

    int array [] = { 1, 2, 3, 0, 4 ,6};           //triplets pairs => (3 , 2, 0) & (4 ,1 , 0)
    int size = sizeof(array)/sizeof(array[0]);
    int targetSum = 5;
    int triplets=0;

    for(int i=0; i< size ; i++){
        for(int j=i+1; j < size; j++){
            for(int k=j+1; k< size; k++){
                if(array[i] + array[j] + array[k] == targetSum ){
                    triplets++;
                }
            }
        }
    }
    cout<<triplets<<endl;

    return 0;
}