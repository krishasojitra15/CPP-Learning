#include<iostream>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;

int main(){
    vector<int> vec = {3, 5, 1, 8, 2};

    sort(vec.begin(), vec.end(),greater<int>());

    for(int val : vec){
        cout<< val << " ";
    }
    cout<<endl;
    return 0;
}