/*
Day 16 - array in c++
Topic - storing names and print with loop
Author - Uma
Date - 2-12-2026
*/

#include <iostream>
using namespace std;

int main(){

    string names[5];

    cout<<"enter 5 names : "<<endl;

    for(int i=0 ; i<5 ; i++){
        cin>>names[i];
    }

    cout<<"names : "<<endl;

    for(int i=0 ; i<5 ; i++){
        cout<<names[i]<<endl;
    }

    return 0;
    
}