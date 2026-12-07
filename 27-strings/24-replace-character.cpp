#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "programming";
    char oldChar = 'm';
    char newChar = 'x';

    for(int i=0;i<s.length();i++){
        if(s[i]==oldChar){
            s[i]=newChar;
        }
    }
    cout << "Updated String: " << s << endl;
    return 0;
}