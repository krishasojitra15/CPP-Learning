#include<iostream>
#include<string>
using namespace std;

void printString(string s,int i){
    if(i==s.length()){
        return;
    }
    cout<<s[i]<<endl;
    printString(s,i+1);
}

int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;
    printString(s,0);
    return 0;
}