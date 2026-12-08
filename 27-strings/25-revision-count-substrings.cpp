#include<iostream>
#include<string>
using namespace std;

int main(){
    string s="abcd";
    int count=0;
    for(int i=0;i<s.length();i++){
        for(int j=i;j<s.length();j++){
            count++;
        }
    }
    cout<<"Total subsrings: "<<count<<endl;
    return 0;
}