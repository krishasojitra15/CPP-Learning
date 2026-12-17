#include<iostream>
using namespace std;

int countPositive(int arr[], int n){
    if(n==0){
        return 0;
    }
    if(arr[n-1]>0){
        return 1+countPositive(arr,n-1);
    }else{
        return countPositive(arr,n-1);
    }
}

int main(){
    int n;
    cout << "Enter array size: ";
    cin >> n;
    int arr[100];

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    cout<<"Positive numbers: "<<countPositive(arr,n);
    return 0;
}