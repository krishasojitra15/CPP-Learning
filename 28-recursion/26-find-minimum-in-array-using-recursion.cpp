#include<iostream>
#include <algorithm>
using namespace std;

int findMin(int arr[], int n){
    if(n==1){
        return arr[0];
    }
    int minRest = findMin(arr, n-1);
    return min(arr[n-1],minRest);
}
int main(){
    int n;
    int arr[100];

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    cout << "Minimum element: " << findMin(arr, n);

    return 0;
}