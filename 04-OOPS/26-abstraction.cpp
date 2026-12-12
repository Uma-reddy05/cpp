/*
Day 26 - abstraction in c++
Author - Uma
Date - 12-12-2026
*/

#include <iostream>
using namespace std;

class ATM{
    public:
        void withdraw(){
            cout<<"money withdrawn successfully"<<endl;
        }
};

int main(){
    ATM a1;

    a1.withdraw();

    return 0;
}