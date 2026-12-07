#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "programming";
    int vowels = 0;
    int consonants = 0;
    int i;
    for(i = 0; i < s.length(); i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
            vowels++;
        }else{
            consonants++;
        }
    }
    cout << "Total Vowels: " << vowels << endl;
    cout << "Total Consonants: " << consonants << endl;
    return 0;

}
