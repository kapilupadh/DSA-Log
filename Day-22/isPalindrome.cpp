#include<iostream>
using namespace std ;




bool isPalindrome(int num){
    if(num < 0) return false ;


    int original = num ;
    long reverse = 0;


    while(num > 0){

        reverse = reverse * 10 + num % 10 ;
        num /= 10;
    }

    if(original == reverse){
        return true ;
    }
    else return false ;
}



int main () {
    int num =0 ;

    cout<<"Enter a value to check Palindrome : ";
    cin>> num;

    int val = isPalindrome(num);

    if(val){
        cout<<"Value is valid Palindrome.";
    }else {
        cout<<"Value is not a vlaid palindrome";
    }

    return 0 ;
}