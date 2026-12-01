/*
Day 15 - function with return in c++
Author - Uma
Date - 1-12-2026
*/

#include <iostream>
using namespace std;

int add(int a, int b){
    return a + b;
}

int main(){
    int result = add(5, 10);

    cout<<"sum : "<<result;

    return 0;
}