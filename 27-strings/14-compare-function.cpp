#include <iostream>
#include<string>
using namespace std;

int main() {
    string s1,s2;
 
    cout<<"enter a string s1 & s2: ";
    cin>>s1>>s2;
    int result = s1.compare(s2);
    
    if(result==0){
        cout<<"both are equal.";
    }else if(result<0){
        cout<<"first string smaller.";
    }else{
        cout<<"first string greater";
    }
    
    return 0;
}