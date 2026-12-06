/*
Day 21 - class in cpp
Author - Uma
Date - 7-12-2026
*/

#include <iostream>
#include <string>
using namespace std;

class student{
    public:
        string name;
        int age;
};

int main(){
    student s1;

    s1.name = "UMA";
    s1.age = 17;

    cout<<"student name : "<<s1.name<<endl;
    cout<<"studnet age : "<<s1.age<<endl;

    return 0;
}