#include<iostream>
using namespace std;

bool searchElement(int arr[], int n, int target){
    if(n==0){
        return false;
    }
    if(target==arr[n-1]){
        return true;

    }
    return searchElement(arr, n-1, target);  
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
    if(searchElement(arr, n, target)){
        cout << "Element found";
    }
    else{
        cout << "Element not found";
    }
    return 0;
}