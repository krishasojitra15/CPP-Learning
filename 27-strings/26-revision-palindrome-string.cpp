#include<iostream>
#include<string>
using namespace std;

int main(){
    string s;

    cout<<"enter a string: ";
    cin>>s;

    int i=0;
    int j=s.length()-1;
    bool ispalidrome=true;

    while(i<j){
        if(s[i]!=s[j]){
            ispalidrome=false;
            break;
        }
        i++;
        j--;
    }
    if(ispalidrome){
        cout<<"palidrome"<<endl;
    }else{
        cout<<"not palidrome"<<endl;
    }
    return 0;
}