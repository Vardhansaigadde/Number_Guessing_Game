#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int secretNumber, guess, attempts = 0;
    char playAgain;

    // Initialize random seed
    srand(time(0));

    do {
        secretNumber = rand() % 100 + 1;  // Number between 1 and 100
        attempts = 0;

        cout << "\n===== NUMBER GUESSING GAME =====";
        cout << "\nI have selected a number between 1 and 100.";
        cout << "\nTry to guess it!\n";

        do {
            cout << "\nEnter your guess: ";
            cin >> guess;
            attempts++;

            if (guess > secretNumber) {
                cout << "Too High! Try again.";
            } else if (guess < secretNumber) {
                cout << "Too Low! Try again.";
            } else {
                cout << "\n🎉 Congratulations!";
                cout << "\nYou guessed the number in " << attempts << " attempts.\n";
            }
        } while (guess != secretNumber);

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThank you for playing!\n";
    return 0;
}
