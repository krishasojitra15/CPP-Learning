#include<iostream>
using namespace std;

int countOdd(int arr[],int n){
    if(n==0){
        return 0;
    }
    if(arr[n-1] % 2 != 0){
        return 1+countOdd(arr,n-1);
    }else{
        return countOdd(arr,n-1);
    }
}
int main(){
    int n;
    int arr[100];
    cout<<"enter a size: ";
    cin>>n;
    cout<<"Enter a element: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Even element: "<<countOdd(arr,n);
    return 0;
}