#include<iostream>
#include<string>
using namespace std;

int main(){
    string s;
    cout<<"Enter a sentence: ";
    getline(cin,s);
    int count=0;
    for(int i=0;i<s.length();i++){
        if(s[i] != ' ' && (i == 0 || s[i-1] == ' ')){
            count++;
        }
    
}

       cout<<"Total words: "<<count<<endl;
return 0;
}