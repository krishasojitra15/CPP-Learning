#include<iostream>
using namespace std;

int main(){
    string s="abc";
    int count=0;
    for(int i=0;i<s.length();i++){
        for(int j=i;j<s.length();j++){
            count++;
        }
    }
    cout<<"Total substrings: "<<count<<endl;
return 0;
}