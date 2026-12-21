#include<iostream>
#include<string>
using namespace std;

void subsequences(string s, string ans, int index){

    if(index==s.length()){
        cout<<" "<<ans;
        return;
    }

    subsequences(s, ans + s[index], index + 1);

    subsequences(s, ans, index + 1);
}

int main(){

    string s = "abc";

    subsequences(s, "", 0);

    return 0;
}