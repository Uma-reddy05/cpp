/*
Day 24 - polymorphism in c++
Author - Uma
Date - 10-12-2026
*/

#include <iostream>
using namespace std;

class animal{
    public:
        virtual void speak(){
            cout<<"animal makes a sound "<<endl;
        }
};

class dog: public animal{
    public:
        void speak() override{
            cout<<"dog says woof"<<endl;
        }
};

class cat: public animal{
    public:
        void speak() override{
            cout<<"cat says meow"<<endl;
        }
};

int main(){

    dog d1;
    cat c1;

    d1.speak();
    c1.speak();

    return 0;
}