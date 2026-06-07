#include<iostream>
using namespace std;

bool isPalindrome(int num) {
    
    int original = num;
    int reverse = 0;

    while(num > 0) {

        reverse = reverse * 10 + num % 10;
        num /= 10;
    }

    return original == reverse;
}


int main() {

    int num = 12621;
    cout<<(isPalindrome(num) ? "Palindrome" : "Not Palindrome");

    return 0;
}