/*
Day 17 - array in cpp
Topic - find biggest number in array
Author - Uma
Date - 3-12-2026
*/

#include <iostream>
using namespace std;

int main(){

    int arr[5] = {10, 25, 5, 40, 15};

    int biggest = arr[0];

    for(int i=1; i< 5 ; i++){
        if(arr[i]>biggest){
            biggest = arr[i];
        }
    }

    cout<<"biggest number : "<<biggest;

    return 0;
}