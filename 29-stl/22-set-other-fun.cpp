#include<iostream>
#include<vector>
#include<set>
#include<unordered_set>

using namespace std;

int main(){
    multiset<int> ms;

    ms.insert(1);
    ms.insert(2);
    ms.insert(3);
    ms.insert(4);
    ms.insert(5);

    ms.insert(1);
    ms.insert(2);
    ms.insert(3);

    cout<< ms.size() << endl;
    for(auto val : ms){
        cout<< val << " ";
    }
    cout<<endl;

    unordered_set<int> us;

    us.insert(1);
    us.insert(2);
    us.insert(3);
    us.insert(4);
    us.insert(5);

    cout<< us.size() << endl;
    for(auto val : us){
        cout<< val << " ";
    }
    cout<<endl;

    return 0;
}