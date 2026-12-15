#include<iostream>
#include<algorithm>
using namespace std;

int smallestdigit(int n){
    if(n<10){
        return n;
    }
    int digit=n%10;
    int remaining = smallestdigit(n / 10);
    return min(digit, remaining);
    
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"Smallest digit: "<<smallestdigit(n)<<endl;
    return 0;
}