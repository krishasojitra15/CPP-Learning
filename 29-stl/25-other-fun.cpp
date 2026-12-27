#include<iostream>
#include<algorithm>
#include<vector>
#include<string>
using namespace std;

int main(){
    string s="bca";
    next_permutation(s.begin(),s.end());
    cout<<s << endl;
    prev_permutation(s.begin(),s.end());

    cout<<s << endl;

    vector<int> vec = {1,2,3,4,5};
    cout << *(max_element(vec.begin(),vec.end()))<<endl;
    cout<< binary_search(vec.begin(),vec.end(),1) <<endl;

    int n=15;
    long int n2=15;
    long long int n3 = 15;

    cout<< __builtin_popcount(n) << endl;
    cout<< __builtin_popcountl(n2) << endl;
    cout<< __builtin_popcountll(n3) << endl;
    return 0;
}