//
// Name: Santosh Yadav
// Date: 06/25/2026
// Course: COSC 1437 C++ Programming Fundamentals II
// Desc: Chapter 10 Arcade System - Main Driver
//

#include <iostream>
#include <ctime>
#include <cstdlib>

#include "ArcadeManager.h"

using namespace std;

int main()
{
    srand(time(0));

    ArcadeManager arcade;

    arcade.launchMenu();

    cout << "\nThank you for visiting the Campus Arcade!\n";

    return 0;
}