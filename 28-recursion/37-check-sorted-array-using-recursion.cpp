#include<iostream>
using namespace std;

bool isSorted(int arr[], int index, int n){

    if(index == n - 1){
        return true;
    }

    if(arr[index] > arr[index + 1]){
        return false;
    }

    return isSorted(arr, index + 1, n);
}

int main(){

    int arr[] = {10, 30, 20, 40, 50};
    int n = 5;

    if(isSorted(arr, 0, n)){
        cout << "Array is sorted";
    }
    else{
        cout << "Array is not sorted";
    }

    return 0;
}