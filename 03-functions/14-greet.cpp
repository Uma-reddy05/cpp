/*
Day 14 - functions in c++
Author - Uma
Date - 30-11-2026
*/

#include <iostream>
using namespace std;

void greet(){
    cout<<"hello world"<<endl;
    cout<<"welcome to c++ programming!"<<endl;
    cout<<"keep learning"<<endl;
}

void greet(string name){
    cout<<"hello "<<name<<"!";
}

int main(){

    greet();

    greet("uma");

    return 0;
}