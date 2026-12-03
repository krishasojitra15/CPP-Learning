#include <iostream>
#include<string>
using namespace std;

int main() {
    string s1,s2;

    cout<<"enter a string s1 & s2: ";
    cin>>s1>>s2;
    if(s1==s2){
        cout<<"both string are equal.";
    }else{
        cout<<"both string are not equal";
    }
    
    return 0;
}