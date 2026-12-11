#include<iostream>
using namespace std;

int main(){
    int arr[5] = {10, 15, 20, 25, 30};
    int *ptr=arr;
    int Even=0;
    int Odd=0;
    for(int i=0;i<5;i++){
        if(*(ptr+i) % 2 == 0){
            Even++;
        }else{
            Odd++;
        }
    }
    cout<<"Even numbers: "<<Even<<endl;
    cout<<"Odd numbers: "<<Odd<<endl;
    return 0;
}