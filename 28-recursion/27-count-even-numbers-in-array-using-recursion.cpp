#include<iostream>
using namespace std;

int countEven(int arr[],int n){
    if(n==0){
        return 0;
    }
    if(arr[n-1] % 2 == 0){
        return 1+countEven(arr,n-1);
    }else{
        return countEven(arr,n-1);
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
    cout<<"Even element: "<<countEven(arr,n);
    return 0;
}