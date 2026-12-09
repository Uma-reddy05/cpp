/*
Day 23 - inheritance in c++
Author - Uma
Date - 9-12-2026
*/

#include <iostream>
using namespace std;

//parent class
class animal{
public:
    void eat(){
        cout<<"animal is eating"<<endl;
    }
};


//child class
class dog: public animal{
    public:
        void bark(){
            cout<<"dog is barking "<<endl;
        }
};

int main(){
    dog d1;

    d1.eat();
    d1.bark();

    return 0;
}