/*
Topic - count the number of digits
Author - uma
Date - 1-12-2026
*/

#include <iostream>
using namespace std;

int main(){
    int num;
    int count = 0;

    cout<<"enter a number : ";
    cin>>num;

    if(num==0){
        count = 1;
    }

    while(num != 0){
        num = num/10;
        count++;
    }

    cout<<"number of digits = "<<count;

    return 0;
}