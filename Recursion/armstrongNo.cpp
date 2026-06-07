//Given a number n. print if it is an armstrong number or not. An 
//armstrong no is a no if the sum of every digit in that no raised 
//to the power of total digits in that no is 
//input= 153
//op : yes

// 153 = 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153 


#include<iostream>
using namespace std;

int pow_recursive(int n , int d) {            //n^d

    if(d == 0) return 1;                  //5^0 = 1

    if(d % 2 == 0) {
        int result = pow_recursive( n , d/2);        //pow evn -> n^d = (n^d/2)^2
        return result * result;
    } else{
        int result = pow_recursive( n , (d-1)/2);
        return result * result * n;                         //pow odd ->  n^d = (n^d/2)^2  x n
    
    }
}

int f(int n , int d) {

    if(n == 0) return 0;

    return pow_recursive( n % 10 , d) + f(n/10  , d);
}

int main() {

    int n;
    cin>>n;

    int temp = n;
    int no_of_digit = 0;

    while( temp > 0 ) {
        temp /=10;
        no_of_digit++;
    }

    int result = f( n , no_of_digit);

    if(result == n) {
        cout<<"yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }
    return 0;

}


//2×2×2×2×2×2×2×2
//(2^4)^2



// pow_recursive(3,1)
// = 1 * 1 * 3
// = 3

// pow_recursive(3,2)
// = 3 * 3
// = 9

// pow_recursive(3,4)
// = 9 * 9
// = 81