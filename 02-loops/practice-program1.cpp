/*
Topic - reverse a number
Author - Uma
Date - 1-12-2026
*/

#include <iostream>
using namespace std;

int main(){
    int num;
    int reverse = 0;

    cout<<"enter a number : ";
    cin>>num;

    while(num != 0){
        int digit = num%10;
        reverse = reverse*10 + digit;
        num = num/10;
    }

    cout<<"reverse = "<<reverse;

    return 0;
}