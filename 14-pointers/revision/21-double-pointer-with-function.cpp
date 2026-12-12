#include<iostream>
using namespace std;

void modifyValue(int **pptr){
    **pptr = 500;
}
int main(){
    int num = 100;
    int *ptr = &num;
    int **pptr = &ptr;
    cout<<"Before: "<<**pptr<<endl;
    modifyValue(pptr);
    cout<<"After: "<<**pptr<<endl;
    return 0;
}