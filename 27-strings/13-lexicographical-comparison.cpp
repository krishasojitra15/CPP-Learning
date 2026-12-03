#include <iostream>
#include<string>
using namespace std;

int main() {
    string s1,s2;

    cout<<"enter a string s1 & s2: ";
    cin>>s1>>s2;
    if(s1<s2){
        cout<<"s2 is greater than s1.";
    }else if(s1>s2){
        cout<<"s1 is greater than s2.";
    }else{
        cout<<"both are equal.";
    }
    
    return 0;
}