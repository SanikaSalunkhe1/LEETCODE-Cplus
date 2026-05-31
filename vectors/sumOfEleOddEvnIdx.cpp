//find the diff betw the sum of ele at evn indices to the sum of eles at odd indices.
//0 1 2 3 4 5 6   ->  0 2 4 6 -> evn   


#include<iostream>
#include<vector>

using namespace std;

int main(){
    int array[] = { 1 , 2 , 1, 2 , 1 , 2};
    int ansSum = 0;

    for(int i=0; i< 6; i++) {
        if(i % 2 == 0) {
            ansSum += array[i];          //evn
        
        }
        else{
            ansSum -= array[i];         //odd
        
        }
    }
    cout<<ansSum<<endl;
    return 0;
}