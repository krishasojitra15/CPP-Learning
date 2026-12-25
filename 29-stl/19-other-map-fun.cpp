#include<iostream>
#include<vector>
#include<map>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string, int> um;

    um.emplace("tv",100);
    um.emplace("laptop",100);
    um.emplace("fridge",100);
    um.emplace("watch",100);

    multimap<string, int> mm;

    mm.emplace("tv",100);
    mm.emplace("tv",100);
    mm.emplace("tv",100);
    mm.emplace("tv",100);

    mm.erase(mm.find("tv"));

    for(auto p : mm){
        cout<< p.first << " " <<p.second << endl; 
    }
    for(auto p : um){
    cout << p.first << " " << p.second << endl;
}
    return 0;
}