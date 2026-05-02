#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ifstream file("People.txt");
    if (!file) {
        cout << "File does not exist!" << endl;
        return 1;
    }

    int population;
    int year = 1900;

    cout << "Population Growth:          * = 1000 people\n";

    while (file >> population) {
        int counter = population / 1000;
        cout << year << " ";

        for (int i = 0; i < counter; i++) {
            cout << "*";
        }
        cout << endl;
        year += 20;
    }

    return 0;
}