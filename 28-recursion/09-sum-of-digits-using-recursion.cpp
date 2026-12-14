#include<iostream>
using namespace std;

int sumDigits(int n){
    if(n==0){
        return 0;
    }
    int digit=n%10;
    return digit + sumDigits(n / 10);
} 
int main(){
    int num = 12345;
    int result;
    result = sumDigits(num);

    cout << "Total sum: " << result << endl;
    return 0;
}