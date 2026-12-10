#include<iostream>
using namespace std;

int main(){
    int x = 10;
    int *ptr = &x;
    
    cout << "Original address: " << ptr << endl;

    ptr++;
    cout << "After ptr++: " << ptr << endl;

    ptr--;
    cout << "After ptr--: " << ptr << endl;
    
    return 0;
}
