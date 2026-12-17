#include<iostream>
using namespace std;

int countNegative(int arr[], int n){
    if(n==0){
        return 0;
    }
    if(arr[n-1]<0){
        return 1+countNegative(arr,n-1);
    }else{
        return countNegative(arr,n-1);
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
    
    cout<<"negative numbers: "<<countNegative(arr,n);
    return 0;
}