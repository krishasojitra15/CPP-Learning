#include<iostream>
using namespace std;

int findMaximum(int *p1, int *p2){
    if (*p1 > *p2){
        return *p1;
    }else{
        return *p2;
    }
}
int main(){
    int a=25,b=40;
    cout<<"First number: "<<a<<endl;
    cout<<"Second number: "<<b<<endl;
    int result = findMaximum(&a, &b);
    cout<<"Maximum number: "<<result<<endl;
    return 0;
}