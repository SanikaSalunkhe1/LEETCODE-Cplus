//Linear Search : Search if a given element is present in array or not. 
//if it is not present then return -1 otherwise it is present then return element index.

#include<iostream>
using namespace std;

int main(){
    
    int array[] = { 3 , 4, 5,66 };
    int size = sizeof(array)/sizeof(array[0]);
    int key=5;
    int ans = -1;

    for(int i=0; i<size; i++){
        if(array[i] == key){
            ans = i;   //print its index of ele
            break;
        }
    }
    cout<<ans<<endl;
    return 0;
}