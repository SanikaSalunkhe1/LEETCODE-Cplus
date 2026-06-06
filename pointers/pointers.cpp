#include<iostream>
using namespace std;

void swap(int *x , int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {

    //call by ref using pointers
    int x= 10;
    int y= 20;
    int *p = &x;
    int *q = &y;
    swap(p , q);
    cout<<x<<" "<<y<<endl;

    return 0;
}