#include<iostream>
using namespace std;

int main(){
    int num = 100;
    int *ptr = &num;
    int **pptr = &ptr;

    cout <<"num: "<< num <<endl;
    cout << "*ptr: "<< *ptr <<endl;
    cout <<"**pptr: "<<**pptr <<endl;
    return 0;
}