#include<iostream>
using namespace std;

#include<iostream>
using namespace std;

void reverseArray(int arr[], int start, int end){

    if(start >= end){
        return;
    }

    int temp = arr[start];
    arr[start] = arr[end];
    arr[end] = temp;

    return reverseArray(arr,start+1,end-1);
}

int main(){

    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    reverseArray(arr, 0, n - 1);

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}