#include<iostream>
#include<vector>

using namespace std;

int main() {

    vector<int> v;

    cout << "Size of vector: " << v.size() << endl;
    cout << "Capacity of vector: " << v.capacity() << endl;

    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);

    v.pop_back();

    cout << "Size after push/pop: " << v.size() << endl;

    for(int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }

    return 0;
}