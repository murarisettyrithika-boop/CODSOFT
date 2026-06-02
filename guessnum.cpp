#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));

    int secretValue = rand() % 100 + 1;
    int playerChoice;
    int attempts = 0;

    cout << "=====================================\n";
    cout << "       NUMBER HUNT CHALLENGE\n";
    cout << "=====================================\n";
    cout << "I have selected a number between 1 and 100.\n";
    cout << "Try to find it!\n\n";

    do
    {
        cout << "Enter your guess: ";
        cin >> playerChoice;

        attempts++;

        if (playerChoice > secretValue)
        {
            cout << "Too high! Try a smaller number.\n\n";
        }
        else if (playerChoice < secretValue)
        {
            cout << "Too low! Try a larger number.\n\n";
        }
        else
        {
            cout << "\nCongratulations!\n";
            cout << "You guessed the correct number: "
                 << secretValue << endl;
            cout << "Total attempts: "
                 << attempts << endl;
        }

    } while (playerChoice != secretValue);

    return 0;
}
