#include<iostream>
using namespace std;

void changeValue(int x){
    x = 50; 
    cout << "Inside function: " << x << endl;
}
int main(){
    int num = 10;
    cout<<"before function: "<<num<<endl;
    changeValue(num);
    cout<<"After function: "<<num<<endl;
    return 0;
}
