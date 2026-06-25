//
// Name: Santosh Yadav
// Date: 06/25/2026
// Course: COSC 1437 Programming Fundamentals II
// Desc: Implementation file for ArcadeManager class
//

#include <iostream>
#include "ArcadeManager.h"
#include "SlotMachine.h"
#include "WordScramble.h"
#include "NumberGuesser.h"

using namespace std;

void ArcadeManager::launchMenu()
{
    int choice;

    do
    {
        cout << "\n=================================\n";
        cout << "      CAMPUS ARCADE SYSTEM\n";
        cout << "=================================\n";
        cout << "1. Play Slot Machine\n";
        cout << "2. Play Word Scramble\n";
        cout << "3. Play Number Guesser\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                SlotMachine game;
                game.play();
                break;
            }

            case 2:
            {
                WordScramble game;
                game.play();
                break;
            }

            case 3:
            {
                NumberGuesser game;
                game.play();
                break;
            }

            case 4:
                cout << "Thank you for playing the Campus Arcade!\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 4);
}