#include<iostream>
using namespace std;

int zerodigit(int n){
    if(n==0){
        return 0;
    }
    int digit = n % 10;
    if(digit==0){
        return 1+zerodigit(n/10);
    }
    return zerodigit(n/10);
}

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"Total zeros: "<<zerodigit(n)<<endl;
    return 0;
}