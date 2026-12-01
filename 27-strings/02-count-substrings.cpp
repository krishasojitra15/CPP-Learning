#include <iostream>
#include<string>
using namespace std;

int main() {
    string s="abcd";
    int count=0,i,j;

    for(i=0;i<s.length();i++){
        for(j=i;j<s.length();j++){
         count++;  
        }
    }
         cout<<count<<endl;
    
    return 0;
}