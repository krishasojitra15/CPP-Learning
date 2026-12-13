#include<iostream>
using namespace std;

int reverseNumber(int n, int rev = 0){
    if(n == 0){
        return rev;
    }
    int digit = n % 10;
    rev = rev * 10 + digit;

    return reverseNumber(n / 10, rev);
}

int main(){
    int num = 12321;
    int result = reverseNumber(num);

    if(num == result){
        cout << "Palindrome Number" << endl;
    }
    else{
        cout << "Not Palindrome" << endl;
    }
    return 0;
}
