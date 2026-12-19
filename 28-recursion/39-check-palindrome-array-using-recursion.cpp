#include<iostream>
using namespace std;

#include<iostream>
using namespace std;

bool isPalindrome(int arr[], int start, int end){

    if(start >= end){
        return true;
    }
    if(arr[start] != arr[end]){
        return false;
    }

    return isPalindrome(arr,start+1,end-1);
}

int main(){

    int arr[] = {10, 20, 30, 20, 10};
    int n = 5;

    if(isPalindrome(arr, 0, n - 1)){
        cout << "Array is palindrome";
    }
    else{
        cout << "Array is not palindrome";
    }

    return 0;
}