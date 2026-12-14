#include<iostream>
using namespace std;

int countDigits(int n){
    if(n<10){
        return 1;
    }
    return 1 + countDigits(n / 10);
} 
int main(){
    int num = 12345;
    int result;

    if(num==0){
        result = 1;
    }
    else{
        result = countDigits(num);
    }
    cout << "Total digits: " << result << endl;
    return 0;
}