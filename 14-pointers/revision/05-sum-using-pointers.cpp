#include<iostream>
using namespace std;

int main(){
    int a = 10,b=20;
    int sum;

    int *p1 = &a;
    int *p2 = &b;
    sum = *p1 + *p2;
    cout<<"sum: "<<sum<<endl;
    return 0;
}
