#include<iostream>
using namespace std;

int findLargest(int *ptr, int size){
    int max = *ptr;
    for(int i = 1; i < size; i++){
        if(*(ptr + i) > max){
            max = *(ptr + i);
        }
    }
    return max;
}
int main(){
    int arr[5] = {10, 50, 20, 80, 30};
    int result = findLargest(arr, 5);
    cout<<"Largest element: "<<result<<endl;
    return 0;
}