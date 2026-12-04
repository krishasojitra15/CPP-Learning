#include<iostream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    string s, word;
    string words[100];
    int count = 0;

    cout<<"enter a sentence: ";
    getline(cin,s);

     stringstream ss(s);

    while(ss >> word){
        words[count] = word;
        count++;
    }

    cout<<"Reversed sentence: ";

    for(int i=count-1; i>=0; i--){
        cout<<words[i]<<" ";
    }
    cout<<"Total words: "<<count<<endl;
    return 0;
}