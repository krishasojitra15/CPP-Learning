#include<iostream>
#include<algorithm>
using namespace std;

int largestdigit(int n){
    if(n<10){
        return n;
    }
    int digit=n%10;
    int remaining = largestdigit(n / 10);
    return max(digit, remaining);
    
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"Largest digit: "<<largestdigit(n)<<endl;
    return 0;
}