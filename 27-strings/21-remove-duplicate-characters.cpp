#include<iostream>
#include<string>
using namespace std;

int main(){

    string s, result = "";

    cout<<"Enter a string: ";
    cin>>s;

    for(int i=0; i<s.length(); i++){

        bool duplicate = false;

        for(int j=0; j<result.length(); j++){

            if(s[i] == result[j]){
                duplicate = true;
                break;
            }
        }

        if(duplicate == false){
            result += s[i];
        }
    }

    cout<<"String after removing duplicates: "<<result<<endl;

    return 0;
}