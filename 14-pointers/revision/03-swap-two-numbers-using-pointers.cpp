#include<iostream>
using namespace std;

int main(){
    int a = 10,b=20;

    int *p1 = &a;
    int *p2 = &b;
    int temp;

    cout << "Before swapping: " << a << " " << b << endl;

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    cout << "After swapping: " << a << " " << b << endl;
    return 0;
}
