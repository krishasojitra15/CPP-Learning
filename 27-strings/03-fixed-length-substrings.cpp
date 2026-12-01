#include <iostream>
#include<string>
using namespace std;

int main() {
    string s="abcd";
    int count=0,i,j;

    for(i=0;i<s.length();i++){
        for(j=i;j<s.length();j++){
         if(j-i+1==2){
         count++;   
        }
        }
    }
         cout<<count<<endl;
    


    return 0;
}