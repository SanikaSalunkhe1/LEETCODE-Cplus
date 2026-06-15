#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void bucketSort(float arr[] , int size) {

    vector<vector<float>> bucket(size , vector<float>());

    //insert ele into buckets
    for(int i=0; i< size; i++) {
        int index = arr[i] * size;
        bucket[index].push_back(arr[i]);
    }

    //sort individual buckets
    for(int i=0; i< size; i++){

        if(!bucket[i].empty()) {
            sort(bucket[i].begin() , bucket[i].end());
        }
    }

    //combine buckets
    int k=0;
    for(int i=0; i< size; i++) {
        for(int j=0; j< bucket[i].size(); j++) {
            arr[k++] = bucket[i][j];
        }
    }
}

int main() {

    float arr[] = { 0.13 , 0.45 , 0.12 , 0.89 , 0.75 , 0.53 , 0.85 , 0.39 };

    int size = sizeof(arr) / sizeof(arr[0]);

    bucketSort(arr , size);

    for(int i=0; i< size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}