#include<iostream>
using namespace std;

int countOccurrences(int arr[], int n, int target){
    if(n==0){
        return 0;
    }
    if(target==arr[n-1]){
        return 1+countOccurrences(arr, n-1, target);

    }else{
    return countOccurrences(arr, n-1, target);  
    }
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
    cout<<"search element: ";
    cin>>target;
    
    cout<<"occurrence: "<<countOccurrences(arr,n,target);
    return 0;
}