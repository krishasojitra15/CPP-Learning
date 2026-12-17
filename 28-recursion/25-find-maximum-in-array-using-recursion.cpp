#include<iostream>
#include <algorithm>
using namespace std;

int findMax(int arr[], int n){
    if(n==1){
        return arr[0];
    }
    int maxRest = findMax(arr, n-1);
    return max(arr[n-1],maxRest);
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
    cout << "Maximum element: " << findMax(arr, n);

    return 0;
}