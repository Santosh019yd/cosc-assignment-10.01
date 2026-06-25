//
// Name: Santosh Yadav
// Date: 06/25/2026
// Course: COSC 1437 Programming Fundamentals II
// Desc: Implementation file for WordScramble class
//

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include "WordScramble.h"

using namespace std;

void WordScramble::play()
{
    srand(static_cast<unsigned int>(time(0)));

    const int SIZE = 5;

    string words[SIZE] =
    {
        "computer",
        "programming",
        "college",
        "student",
        "arcade"
    };

    int index = rand() % SIZE;
    string word = words[index];
    string scrambled = word;

    // Scramble the word
    for (int i = 0; i < scrambled.length(); i++)
    {
        int randomIndex = rand() % scrambled.length();

        char temp = scrambled[i];
        scrambled[i] = scrambled[randomIndex];
        scrambled[randomIndex] = temp;
    }

    cout << "\n===== WORD SCRAMBLE =====\n";
    cout << "Unscramble this word: " << scrambled << endl;

    string guess;
    cout << "Your guess: ";
    cin >> guess;

    if (guess == word)
    {
        cout << "Correct! Great job!\n";
    }
    else
    {
        cout << "Sorry, that's incorrect.\n";
        cout << "The correct word was: " << word << endl;
    }
}
