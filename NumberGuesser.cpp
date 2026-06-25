//
// Name: Santosh Yadav
// Date: 06/25/2026
// Course: COSC 1437 Programming Fundamentals II
// Desc: Implementation file for NumberGuesser class
//

#include <iostream>
#include <cstdlib>
#include <ctime>
#include "NumberGuesser.h"

using namespace std;

void NumberGuesser::play()
{
    srand(static_cast<unsigned int>(time(0)));

    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    cout << "\n===== NUMBER GUESSER =====\n";
    cout << "I am thinking of a number between 1 and 100.\n";

    do
    {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess < secretNumber)
        {
            cout << "Too low! Try again.\n";
        }
        else if (guess > secretNumber)
        {
            cout << "Too high! Try again.\n";
        }
        else
        {
            cout << "Congratulations! You guessed the number in "
                 << attempts << " attempts.\n";
        }

    } while (guess != secretNumber);
}