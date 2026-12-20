#include<iostream>
using namespace std;

int binarySearch(int arr[], int start, int end, int target){
    if(start>end){
        return -1;
    }
    int mid=start + (end - start) / 2;

    if(arr[mid]==target){
        return mid;
    }
    if(arr[mid]>target){
        return binarySearch(arr, start, mid - 1, target);
    }
    if(arr[mid]<target){
        return binarySearch(arr,mid+1,end,target);
    }
}
int main(){
    int arr[] = {10, 20, 30, 40, 50, 60};
    int target = 40;
    int n=6;
    int result = binarySearch(arr, 0, n - 1, target);

if(result != -1){
    cout << "Element found at index: " << result;
}
else{
    cout << "Element not found";
}
   
    return 0;
}