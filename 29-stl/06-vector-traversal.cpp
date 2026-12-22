#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vec = {10, 20, 30, 40, 50};

    cout << "Normal for loop:" << endl;
    for(int i = 0; i < vec.size(); i++){
        cout << vec[i] << " ";
    }
    cout << endl;

    cout << "Range-based for loop:" << endl;
    for(int val : vec){
        cout << val << " ";
    }
    cout << endl;

    cout << "Using iterator:" << endl;
    for(auto it = vec.begin(); it != vec.end(); it++){
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}
