#include<iostream>
using namespace std;

void printArray(int arr[], int index, int n){

    if(index == n){
        return;
    }

    cout << arr[index] << " ";

    return printArray(arr,index+1,n);
}
int main(){

    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    printArray(arr, 0, n);

    return 0;
}