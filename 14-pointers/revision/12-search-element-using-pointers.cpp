#include<iostream>
using namespace std;

int main(){
    int arr[5] = {10, 20, 30, 40, 50};
    int key = 30;
    int *ptr=arr;
    for(int i=0;i<5;i++){
        if(*(ptr+i) == key){
            cout<<"Element found at index: "<<i<<endl;
        }
    }
    return 0;
}