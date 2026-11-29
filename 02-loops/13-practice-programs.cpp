/*
Day 13 - practicing programs in c++
Topic - sum of first N natural numbers
Author - Uma
Date - 29-11-2026
*/

#include <iostream>
using namespace std;

int main(){

    int n;
    int sum = 0;

    cout<<" enter a number : ";
    cin>>n;

    for(int i = 1 ; i<=n ; i++){
        sum = sum+i;
    }

    cout<<"sum is : "<<sum;

    return 0;
}