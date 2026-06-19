//In insertion sort. we assume 1st ele is sorted. then one by one we take next ele and insert it into its correct pos
//in the already sorted part of array.

#include<iostream>
#include<vector>

using namespace std;

void insertionSort(vector<int> &v) {

    int n= v.size();

    for(int i=1; i< n; i++) {                //traverse from 2nd ele bcoz single ele is already considered as sorted.
        int curr_ele = v[i];                 //store curr ele -> 2nd

        //find the correct position for ele
        int j = i-1;                          //start comparing with prev ele
        while( j >= 0 && v[j] > curr_ele ) {
            v[j+1] = v[j];                    //shift larger ele at right
            j--;
        } 
        v[j+1] = curr_ele;                     //insert curr ele
    }

    return;
}


int main() {

    int n;
    cin>>n;
    vector<int> v(n);

    for(int i=0; i<n; i++) {
        cin>>v[i];
    }

    insertionSort(v);
    for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}