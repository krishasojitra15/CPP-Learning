#include<iostream>
using namespace std;

int countSubsequences(int arr[], int n, int index, int sum, int k){
    if(index==n){
        if(sum==k){
            return 1;
        }
        return 0;
    }
    int include=countSubsequences(arr, n, index + 1, sum + arr[index], k);
    int exclude=countSubsequences(arr, n, index + 1, sum, k);
    return include + exclude;
}
int main(){
    int arr[] = {1, 2, 1};
    int n = 3;
    int k = 2;

    cout << "Total subsequences with sum k: "<< countSubsequences(arr, n, 0, 0, k);

    return 0;
}