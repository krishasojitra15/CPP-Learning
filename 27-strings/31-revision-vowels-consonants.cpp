#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "programming";
    int vowels=0;
    int consonants=0;

    for(int i=0;i<s.length();i++){
        if(s[i]=='a'|| s[i]=='e' ||  s[i]=='i'||s[i]=='o'|| s[i]=='u'){
            vowels++;
        }else{
            consonants++;
        }
    }
    cout<<"Total vowels: "<<vowels<<endl;
    cout<<"Total consonants: "<<consonants<<endl;
    return 0;
}
