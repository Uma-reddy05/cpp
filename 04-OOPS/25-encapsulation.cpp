/*
Day 25 - encapsulation in c++
Author - Uma
Date 11-12-2026
*/

#include <iostream>
using namespace std;

class BankAccount{
    private:
        int balance = 1000;

    public:
        void showbalance(){
            cout<<"balance : "<<balance<<endl;
        }

        void deposit(int amount){
            balance = balance + amount;
        }

};

int main(){

    BankAccount account;

    account.showbalance();
    account.deposit(500);
    account.showbalance();

    return 0;
    
}