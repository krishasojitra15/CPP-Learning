#include<iostream>
using namespace std;

int main(){
    int num = 100;
    int *ptr = &num;
    int **pptr = &ptr;
    cout<<"Before: "<<**pptr<<endl;
    **pptr = 500;
    cout<<"After: "<<**pptr<<endl;
    return 0;
}