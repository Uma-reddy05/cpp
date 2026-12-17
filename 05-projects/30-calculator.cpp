/*
Day 30 - calculator in c++
Author - Uma
Date - 17-12-2026
*/

#include <iostream>
using namespace std;

int main(){

    int choice;
    double num1, num2;

    cout<<"---------CALCULATOR----------"<<endl;

    cout<<"1. addition"<<endl;
    cout<<"2. subtraction"<<endl;
    cout<<"3. multiplication"<<endl;
    cout<<"4. division"<<endl;

    cout<<"enter your choice : ";
    cin>>choice;

    cout<<"enter first number : ";
    cin>>num1;

    cout<<"enter second number : ";
    cin>>num2;

    switch(choice){

        case 1:
            cout<<"Result : "<<num1+num2;
            break;

        case 2:
            cout<<"Result : "<<num1-num2;
            break;

        case 3:
            cout<<"Result : "<<num1*num2;
            break;

        case 4:
            if(num2 != 0)
                cout<<"Result : "<<num1/num2;
            else
                cout<<"cannot divide by zero";
            break;

        default:
            cout<<"Invalid choice";
    }

    return 0;
    
}