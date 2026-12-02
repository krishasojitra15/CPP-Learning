#include<iostream>
using namespace std;

int main(){
    string s;
    int string_index, length;
    cout<<"enter a string: ";
    cin>>s;

    cout<<"strating index: ";
    cin>>string_index;
    cout<<"end: ";
    cin>>length;

    string result=s.substr(string_index,length);

cout<<result<<endl;

return 0;
}