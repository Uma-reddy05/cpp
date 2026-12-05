/*
day 19 - strings in cpp
topic - reversing the string, comparing two strings, joining of two strings
Author - Uma
Date - 5-12-2026
*/

#include <iostream>
using namespace std;

int main(){
    
    cout<<"---------reversing--------"<<endl;
    
    string name = "UMA";

    for(int i=name.length()-1 ; i>=0 ; i--){
        cout<<name[i]<<endl;
    }

    cout<<"------------comparing--------------"<<endl;


    string a = "hello world";
    string b = "hello world";

    if(a==b){
        cout<<"strings are equal"<<endl;
    }
    else{
        cout<<"strings are not equal"<<endl;
    }


    cout<<"----------joining------------"<<endl;
    
    string first = "hello";
    string second = "world";

    string result = first + " " + second;

    cout<<result<<endl;

    return 0;
}