#include<iostream>
#include<string>
using namespace std;

int countVowels(string s, int i){
    if(i==s.length()){
        return 0;
    }
    if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o'||s[i]=='u'){
        return 1+countVowels(s,i+1);
    }else{
        return countVowels(s,i+1);
    }
}

int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;

    cout<<"Total vowels: "<<countVowels(s,0);
    return 0;
}