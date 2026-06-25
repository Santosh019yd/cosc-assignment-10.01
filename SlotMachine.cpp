//
// Name: Santosh Yadav
// Date: 06/25/2026
// Course: COSC 1437 Programming Fundamentals II
// Desc: Implementation file for SlotMachine class
//

#include <iostream>
#include <cstdlib>
#include <ctime>
#include "SlotMachine.h"

using namespace std;

void SlotMachine::play()
{
    srand(static_cast<unsigned int>(time(0)));

    int reel1 = rand() % 9 + 1;
    int reel2 = rand() % 9 + 1;
    int reel3 = rand() % 9 + 1;

    cout << "\n===== SLOT MACHINE =====\n";
    cout << "Spinning...\n\n";

    cout << reel1 << "  " << reel2 << "  " << reel3 << endl;

    if (reel1 == reel2 && reel2 == reel3)
    {
        cout << "Jackpot! All three numbers match!\n";
    }
    else if (reel1 == reel2 ||
             reel1 == reel3 ||
             reel2 == reel3)
    {
        cout << "Nice! Two numbers matched!\n";
    }
    else
    {
        cout << "No match. Better luck next time!\n";
    }
}