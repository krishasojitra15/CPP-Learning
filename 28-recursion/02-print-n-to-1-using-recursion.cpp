#include<iostream>
using namespace std;

void printNumbers(int n){
    if(n==0){
        return;
    }else{
        cout<<n<<endl;
        printNumbers(n-1);
    }
}
int main(){
    printNumbers(5);
    return 0;
}