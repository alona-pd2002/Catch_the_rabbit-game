#include <iostream>
#include <thread>
#include <chrono>
#include <cstdlib>
#include <ctime>

using namespace std;

void showPlants(int rabbitPos, bool showRabbit = false) {
    for (int i = 0; i < 3; i++) {
        cout << "| |     ";
    }
    cout << endl;
    for (int i = 0; i < 3; i++) {
        cout << "\\| |/   ";
    }
    cout << endl;
    for (int i = 0; i < 3; i++) {
        if (showRabbit && i == rabbitPos)
            cout << "  (\"\")   ";
        else
            cout << "         ";
    }
    cout << endl;
    for (int i = 0; i < 3; i++) {
        if (showRabbit && i == rabbitPos)
            cout << "  (..)   ";
        else
            cout << "   🥕    ";
    }
    cout << endl;
    for (int i = 0; i < 3; i++) {
        cout << "------   ";
    }
    cout << endl;
}

int main() {
    srand(time(0));
    int score = 0;
    const int rounds = 10;

    cout << "\n🐰 Welcome to 'Catch the Rabbit!' 🥕\n";
    cout << "\nInstructions:\n";
    cout << "1. The rabbit hides behind a carrot plant.\n";
    cout << "2. Memorize the position (0, 1, or 2).\n";
    cout << "3. After hiding, guess its position!\n";
    cout << "4. Each correct guess gives you 1 point.\n\n";

    for (int round = 1; round <= rounds; round++) {
        int rabbitPos = rand() % 3;
        cout << "\nRound " << round << "\n";
        showPlants(rabbitPos, true);
        this_thread::sleep_for(chrono::seconds(2));

        system("clear"); // Use "cls" if on Windows

        cout << "Round " << round << " - Guess where the rabbit is (0, 1, 2): ";
        showPlants(-1, false);
        int guess;
        cin >> guess;

        if (guess == rabbitPos) {
            cout << "✅ Correct! You caught the rabbit!\n";
            score++;
        } else {
            cout << "❌ Wrong! Rabbit was at position " << rabbitPos << ".\n";
        }

        this_thread::sleep_for(chrono::seconds(2));
    }

    cout << "\n🎯 Game Over! Your score: " << score << "/" << rounds << "\n";
    return 0;
}

