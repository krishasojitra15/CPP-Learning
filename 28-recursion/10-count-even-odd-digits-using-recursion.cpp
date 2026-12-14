#include<iostream>
using namespace std;

int countDigits(int n){
    if(n == 0){
        return 0;
    }

    return 1 + countDigits(n / 10);
}
int EvenOddDigit(int n){
    if(n == 0){
        return 0;
    }

    int digit = n % 10;

    if(digit % 2 == 0){
        return 1 + EvenOddDigit(n / 10);
    }
    else{
        return EvenOddDigit(n / 10);
    }
}
int main(){
    int num = 123456;
    int even =0;
    int odd=0;
    int total_digits = countDigits(num);

    even = EvenOddDigit(num);
    odd = total_digits - even;
    cout<<"Even digits: "<<even<<endl;
    cout<<"odd digits: "<<odd<<endl;
    return 0;
}