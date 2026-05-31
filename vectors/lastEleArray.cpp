//last occurence of an element x in a given array;
// x = 2
// 1 2 3 4 5 2 -> 0 based indexing. n=6
// ans = 5// 

#include<iostream>
#include<vector>

using namespace std;

int main() {

    vector<int> v(6);

    for(int i = 0; i < 6; i++) {
        cin >> v[i];
    }

    cout << "Enter X: ";
    int x;
    cin >> x;

    int occurrence = -1;

    for(int i = v.size() - 1; i >= 0; i--) {
        if(v[i] == x) {
            occurrence = i;
            break;
        }
    }

    cout << occurrence << endl;

    return 0;
}

//best approach
// int occurence = -1;
// for(int i=0; i< v.size(); i++){
//     if(v[i] == x){
//         occurence = i;
//     }
// }
// cout<<occurence<<endl;


