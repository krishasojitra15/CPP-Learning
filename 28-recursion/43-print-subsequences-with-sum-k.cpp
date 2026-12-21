#include<iostream>
using namespace std;

void printSubsequences(int arr[], int n, int index, int sum, int k, string ans){
    if(index==n){
        if(sum==k){
            cout<<ans<<endl;
        }
        return;
    }
    printSubsequences(arr, n, index + 1, sum + arr[index], k, ans + to_string(arr[index])+" ");
    printSubsequences(arr, n, index + 1, sum, k, ans);
}
int main(){
    int arr[] = {1, 2, 1};
    int n = 3;
    int k = 2;

    printSubsequences(arr, n, 0, 0, k, "");

    return 0;
}