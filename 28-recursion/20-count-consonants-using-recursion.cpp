#include<iostream>
#include<string>
using namespace std;

int countConsonants(string s, int i){
    if(i==s.length()){
        return 0;
    }
    if(s[i] >= 'a' && s[i] <= 'z' &&
   s[i] != 'a' && s[i] != 'e' &&
   s[i] != 'i' && s[i] != 'o' &&
   s[i] != 'u'){

    return 1 + countConsonants(s, i+1);
}
else{
    return countConsonants(s, i+1);
}
}

int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;

    cout<<"Total consonants: "<<countConsonants(s,0);
    return 0;
}