//write a prg to check whether a no is palindrome or not.

#include<iostream>
using namespace std;

bool isPalindrome(int num , int *temp) {

    //base case
    if(num >= 0  &&  num <= 9) {
        int lastDigitOfTemp = (*temp) % 10;
        (*temp) /=10;   //move temp forward;
        return (num == lastDigitOfTemp);
    }

    bool result = isPalindrome(num/10 , temp);

    //compare corresponding digits
    result = result && ((num % 10) == ((*temp) % 10));

    (*temp) /= 10;  //move temp forward
    return result;

}

int main() {

    int num = 12621;
    int anotherNum = num;

    cout<<(isPalindrome(num , &anotherNum) ?  "Palindrome" : "Not Palindrome");

    return 0;
}





//this solution checks palindrome without reversing number.
//it compares digits from front and back simultaneously;

//num = 12621
//temp = 12621

//RECURSIVE CALLS

//isPalindrome(12621 , &temp)

//isPalindrome(12621)
//isPalindrome(1262)
//isPalindrome(126)
//isPalindrome(12)
//isPalindrome(1) -> we reached leftmost digit 1

//bc
//num = 1
//temp = 12621
//lastDigitOftemp = 12621 % 10 = 1
//compare  1==1 -> true
//then temp = 1262  -> return true

