#include <iostream>

using namespace std;

int main()
{
    int population = 0;
    float growth = 0;
    float days = 0;
    int counter = 1;


    cout << "How many starting organisms are there?\n";
    cin >> population;
    cout << "What percent of organisms do they grow each day?\n";
    cin >> growth;
    cout << "How many days does it measure?\n";
    cin >> days;


    if (population < 2 || growth < 0 || days < 1) {
        cout << "not within parameters";
        return 1;
    }

    while (days > 0) {
        population = population + (population * (growth / 100));
        cout << "After " << counter << " days the population is " << population << "\n";
        days = days - 1;
        counter = ++counter;
    }


    return 0;
}