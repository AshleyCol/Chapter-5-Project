#include <iostream>
#include <random>
using namespace std;

int main()
{
    bool solved = false;

    random_device engine;
    uniform_int_distribution<int> randomness(0, 1000);
    int randomNumber = randomness(engine);

    while (!solved) {
        int guess;
        cout << "Please guess the random number: ";
        cin >> guess;

        if (guess > randomNumber) {
            cout << "Too high, try again.";
        }
        else if (guess < randomNumber) {
            cout << "Too low, try again.";
        }
        else if (guess == randomNumber) {
            cout << "Contgratulations! You guessed the number!";
            solved = true;
        }
        cout << endl;
    }

    return 0;
}