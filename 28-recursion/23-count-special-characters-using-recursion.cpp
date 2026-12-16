#include<iostream>
#include<string>
using namespace std;

int countSpecial(string s, int i){
    if(i==s.length()){
        return 0;
    }

    if(s[i] >= 'a' && s[i] <= 'z' ||
       s[i] >= 'A' && s[i] <= 'Z' ||
       s[i] >= '0' && s[i] <= '9'){
        return countSpecial(s,i+1);
    }else{
        return 1+countSpecial(s,i+1);
    }
}

int main(){
    string s;
    cout<<"Enter a string: ";
    getline(cin, s);

    cout<<"Total specialcharacters: "<<countSpecial(s,0);
    return 0;
}