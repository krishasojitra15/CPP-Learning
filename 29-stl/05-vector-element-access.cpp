#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec;

    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);

    for(int val : vec){
        cout<<val<<endl;
    }
    cout<<endl;
    cout<<"val at index 2 "<<vec.at(2)<<endl;
    return 0;
}