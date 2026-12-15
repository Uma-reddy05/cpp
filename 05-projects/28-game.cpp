/*
Day 28 - number guessing game in c++
Author - Uma
Date - 14-12-2026
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));

    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    cout << "===== NUMBER GUESSING GAME =====\n";

    do
    {
        cout << "\nEnter your guess (1-100): ";
        cin >> guess;

        attempts++;

        if (guess > secretNumber)
        {
            cout << "Too high! Try again.\n";
        }
        else if (guess < secretNumber)
        {
            cout << "Too low! Try again.\n";
        }
        else
        {
            cout << "Congratulations! You won!\n";
            cout << "Attempts: " << attempts << endl;
        }

    } while (guess != secretNumber);

    return 0;
}
