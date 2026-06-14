//Repeatedly find the min ele in unsorted array and place it at beginning untill array is sorted.

#include<iostream>
#include<vector>
using namespace std;

void selectionSort(vector<int> &v) {

    int n= v.size();

    for(int i=0; i< n-1; i++) {
        int min_index = i;
        for(int j = i+1 ; j< n; j++) {
            if(v[j] < v[min_index]) {
                min_index = j;
            }
        }

        //placing the min ele in arr
        if( i != min_index) {
            swap(v[i] , v[min_index]);
        }
     }
    return;
}


int main () {

    int n;
    cin>>n;
    vector<int> v(n);

    for(int i=0; i<n; i++) {
        cin>>v[i];
    }

    selectionSort(v);
    for(int i=0; i<n; i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}

//find smallest ele from unsorted part
//places it at correct position in sorted part