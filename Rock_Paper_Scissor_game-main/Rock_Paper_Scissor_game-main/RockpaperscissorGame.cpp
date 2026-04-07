#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void playGame() {
    int userChoice, computerChoice;

    cout << "Welcome to Rock, Paper, Scissors!" << endl;
    cout << "Choose:\n1. Rock\n2. Paper\n3. Scissors\n";
    cout << "Enter your choice (1-3): ";
    cin >> userChoice;

    srand(static_cast<unsigned int>(time(0)));
    computerChoice = rand() % 3 + 1;

    cout << "Computer chose: ";
    switch (computerChoice) {
        case 1: cout << "Rock"; break;
        case 2: cout << "Paper"; break;
        case 3: cout << "Scissors"; break;
    }
    cout << endl;

    if (userChoice == computerChoice) {
        cout << "It's a tie!" << endl;
    } else if ((userChoice == 1 && computerChoice == 3) ||
               (userChoice == 2 && computerChoice == 1) ||
               (userChoice == 3 && computerChoice == 2)) {
        cout << "You win!" << endl;
    } else {
        cout << "Computer wins!" << endl;
    }
}

int main() {
    char again;
    do {
        playGame();
        cout << "Do you want to play again? (y/n): ";
        cin >> again;
        cout << endl;
    } while (again == 'y' || again == 'Y');

    cout << "Thanks for playing!" << endl;
    return 0;
}




