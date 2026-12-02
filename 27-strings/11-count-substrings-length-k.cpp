#include<iostream>
using namespace std;

int main(){
    string s="programming";
    int count=0,k=3;
    for(int i=0;i<s.length();i++){
        for(int j=i;j<s.length();j++){
            if(j-i+1==k){
                count++;
            }
        }
    }
    cout<<"Total substrings of length 3: "<<count<<endl;
return 0;
}