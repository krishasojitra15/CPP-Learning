#include<iostream>
#include<string>
using namespace std;

int countDigits(string s, int i){
    if(i==s.length()){
        return 0;
    }

    if(s[i]>='0' && s[i]<='9'){
        return 1+countDigits(s,i+1);
    }else{
        return countDigits(s,i+1);
    }
}

int main(){
    string s;
    cout<<"Enter a string: ";
    getline(cin, s);

    cout<<"Total digits: "<<countDigits(s,0);
    return 0;
}