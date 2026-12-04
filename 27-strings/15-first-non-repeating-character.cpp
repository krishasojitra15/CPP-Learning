#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "aabbcde";
    int i,j;
    for(i=0;i<s.length();i++){
         int count =0;
        for(j=0;j<s.length();j++){
            if(s[i]==s[j]){
                count++;
            }
        }
        if(count==1){
            cout<<"First non-repeating character: " <<s[i]<<endl;
            break;
        }
    }

    return 0;
}