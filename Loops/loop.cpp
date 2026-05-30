//print the sum of natural numbers. n -> ip

//while loop
#include<iostream>
using namespace std;

int main() {

    int n;
    cin>>n;
    int sum =0;
    int i=1;

    while(i <= n) {
        sum += i;
        i++;
    }
    cout<<sum<<endl;
    return 0;
}


//by using for loop;

#include<iostream>
using namespace std;

int main() {

    int n;
    cin>>n;
    int sum=0;

    for (int i=1; i<=n ; i++){
        sum += i;
    }
    cout<<sum<<endl;

    return 0;
}


//by using do while loop; ->  n=4  1 2 3 4 => 10
#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;
    int sum=0;
    
    do{
        int num;
        cin>>num;
        sum+= num;
        n--;
    }
    while(n>0);

    cout<<sum<<endl;

    return 0;
}


