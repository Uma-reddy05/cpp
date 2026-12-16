/*
Day 29 - rock, paper, scissor game in c++
Author - Uma
Date - 16-12-2026
*/

#include <iostream>
using namespace std;

int main(){
    int user;
    int computer = 2;

    cout<<"-----------rock paper scissor-------------"<<endl;
    cout<<"1. rock"<<endl;
    cout<<"2. paper"<<endl;
    cout<<"3. scissor"<<endl;

    cout<<"enter your choice :  "<<endl;
    cin>>user;

    cout<<"computer chose paper "<<endl;

    if(user==computer){
        cout<<"its  a draw";
    }
    else if(user == 1){
        cout<<"computer wins";
    }
    else if(user == 2){
        cout<<"you win";
    }
    else{
        cout<<"invalid choice";
    }

    return 0;
}