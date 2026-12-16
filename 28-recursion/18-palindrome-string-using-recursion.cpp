#include<iostream>
#include<string>
using namespace std;

bool isPalindrome(string s, int i, int j){
    if(i>=j){
        return true;
    }
    else if(s[i]!=s[j]){
        return false;
    }
    i++;
    j--;
    return isPalindrome(s,i,j);
}
int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;
    if(isPalindrome(s,0,s.length()-1)){
        cout<<s<<" is palindrome";
    }else {
        cout<<s<<" is not palindrome";
    }
    return 0;
}