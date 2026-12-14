#include<iostream>
using namespace std;

int productDigits(int n){
    if(n<10){
        return n;
    }
    int digit=n%10;
    return digit * productDigits(n / 10);
} 
int main(){
    int num = 12345;
    int result;
    result = productDigits(num);

    cout << "Total value: " << result << endl;
    return 0;
}