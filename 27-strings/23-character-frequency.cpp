#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "programming";
    char target = 'm';
    int count = 0;
    for(int i=0;i<s.length();i++){
        if(s[i]==target){
            count++;
        }
    }
    cout<<"character"<<target<<endl;
    cout<<"frequency"<<count<<endl;
    return 0;
}
