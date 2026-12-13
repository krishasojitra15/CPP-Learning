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
    int num = 12345;

    int result = reverseNumber(num);

    cout << "Reversed Number: " << result << endl;

    return 0;
}