#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "aabbbcccc";
    int i,j;
    int maxCount = 0;
    char maxChar;
    for(int i=0;i<s.length();i++){
        int count=0;
        for(int j=0;j<s.length();j++){
            if(s[i]==s[j]){
                  count++;
            }
        }
        if(count > maxCount) {
    maxCount = count;
    maxChar = s[i];
    }
    
}

        cout<<"most frequent character: "<<maxChar<<endl;
        
        cout<<"frequency: "<<maxCount<<endl;
return 0;
}