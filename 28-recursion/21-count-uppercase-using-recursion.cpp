#include<iostream>
#include<string>
using namespace std;

int countUppercase(string s, int i){
    if(i==s.length()){
        return 0;
    }
    cout << s[i] << " ";
    if(s[i]>='A' && s[i]<='Z'){
        return 1+countUppercase(s,i+1);
    }else{
        return countUppercase(s,i+1);
    }
}

int main(){
    string s;
    cout<<"Enter a string: ";
    getline(cin, s);

    cout<<"Total Uppercase: "<<countUppercase(s,0);
    return 0;
}