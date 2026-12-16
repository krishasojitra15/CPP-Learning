#include<iostream>
#include<string>
using namespace std;

void reverseString(string &s, int i, int j){
    int temp=0;
    if(i>=j){
        return; 
    }
    else{
        temp=s[i];
        s[i]=s[j];
        s[j]=temp;
    }
    i++;
    j--;
    reverseString(s,i,j);
}
int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;
    reverseString(s,0,s.length()-1);
    cout << "Reversed string: " << s << endl;
    return 0;
}