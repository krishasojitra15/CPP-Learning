#include<iostream>
#include<vector>
using namespace std;

void combinationSum(int arr[], int n, int index,int target, vector<int> &ans){
    if(target == 0){
    for(int x : ans){
        cout << x << " ";
    }
    cout << endl;
    return;
}
    if(index==n || target<0){
        return;
    }
    ans.push_back(arr[index]);

combinationSum(arr, n, index, target - arr[index], ans);

ans.pop_back();

combinationSum(arr, n, index + 1, target, ans);
}
int main(){

    int arr[] = {2, 3, 6, 7};
    int n = 4;
    int target = 7;

    vector<int> ans;

    combinationSum(arr, n, 0, target, ans);

    return 0;
}