/*
day 22 - constructor in c++
Author - Uma
Date - 8-12-2026
*/

#include <iostream>
#include <string>
using namespace std;

class student{
    public:
        string name;
        int age;

        student(string n, int a){
            name = n;
            age = a;
        }
};

int main(){
    student s1("tanu", 18);
    student s2("uma", 17);

    cout<<s1.name<<" "<<s1.age<<endl;
    cout<<s2.name<<" "<<s2.age<<endl;

    return 0;

}