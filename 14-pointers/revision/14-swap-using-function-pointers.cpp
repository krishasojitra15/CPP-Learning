#include<iostream>
using namespace std;

void swapNumbers(int *p1, int *p2){
    int temp;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

int main(){
    int a=10,b=20;
    cout<<"Befor swapping: "<<a<<endl<<b<<endl;
    swapNumbers(&a, &b);
    cout<<"After swapping: "<<a<<endl<<b<<endl;
    return 0;
}