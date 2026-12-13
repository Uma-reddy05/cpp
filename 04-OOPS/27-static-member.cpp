/*
Day 27 - static member in c++
Author - Uma
Date - 13-12-2026
*/

#include <iostream>
using namespace std;

class student{
    public:
        static int count;
        
        student(){
            count++;
        }

        static void showcount(){
            cout<<"total students : "<<count<<endl;
        }
};

//intialize static variable
int student::count = 0;

int main(){
    student s1;
    student s2;
    student s3;

    student::showcount();

    return 0;
}