/*
day 20 - class and object in c++
Author - Uma
Date - 6-12-2026
*/

#include <iostream>
using namespace std;

class car{
    public:
         string brand = "BMw";
         int speed = 200;
};

int main(){
    car mycar;

    cout<<"brand : "<<mycar.brand<<endl;
    cout<<"speed : "<<mycar.speed<<endl;

    return 0;
}