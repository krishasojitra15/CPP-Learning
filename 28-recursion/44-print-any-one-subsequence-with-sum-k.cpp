#include<iostream>
#include<string>
using namespace std;

bool printOneSubsequence(int arr[], int n, int index, int sum, int k, string ans){
    if(index==n){
        if(sum==k){
            cout<<ans<<endl;
        return true;
        }
        return false;
    }
    if(printOneSubsequence(arr, n, index + 1,
                       sum + arr[index], k,
                       ans + to_string(arr[index]))){
    return true;
}

if(printOneSubsequence(arr, n, index + 1,
                       sum, k, ans)){
    return true;
}

return false;
}

int main(){
    int arr[] = {1, 2, 1};
    int n = 3;
    int k = 2;

    printOneSubsequence(arr, n, 0, 0, k, "");

    return 0;
}