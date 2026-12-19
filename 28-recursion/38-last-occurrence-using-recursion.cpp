#include<iostream>
using namespace std;

int lastOccurrence(int arr[], int index, int target){

    if(index < 0){
        return -1;
    }

    if(arr[index] == target){
        return index;
    }

    return lastOccurrence(arr,index-1,target);
}

int main(){

    int arr[] = {10, 20, 30, 20, 50, 20};
    int n = 6;
    int target = 20;

    cout << "Last occurrence: "<< lastOccurrence(arr, n - 1, target);

    return 0;
}