#include<iostream>
#include<string>
using namespace std;

int countSubsequences(string s,int index){

    if(index==s.length()){
        return 1;
    }

    int include = countSubsequences(s, index + 1);

    int exclude = countSubsequences(s, index + 1);

    return include + exclude;
}

int main(){

    string s = "abc";

    cout << "Total subsequences: "<<countSubsequences(s,0);

    return 0;
}