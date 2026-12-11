#include<iostream>
using namespace std;

int main(){
    int arr[5] = {10, 50, 20, 80, 30};
    int *ptr = arr;
    int min=arr[0];
    for(int i=0;i<5;i++){
        if(*(ptr+i)<min){
            min=*(ptr+i);
        }
    }
    cout<<"Smallest element: "<< min <<endl;
    return 0;
}