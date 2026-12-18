#include<iostream>
using namespace std;

int firstOccurrence(int arr[], int n, int target, int index = 0){
    if(index == n){
        return -1;
    }

    if(arr[index] == target){
        return index;
    }

    return firstOccurrence(arr, n, target, index + 1);
}
int main(){
    int n,target;
    int arr[100];
    cout << "Enter array size: ";
cin >> n;

    cout<<"Enter element: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    cout << "Enter target: ";
    cin >> target;
    cout << "First occurrence index: "<< firstOccurrence(arr, n, target);
    return 0;
}