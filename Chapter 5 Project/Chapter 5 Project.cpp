#include <iostream>

using namespace std;

int main()
{
    for (int a = 1; a <= 10; ++a) {
        for (int b = 0; b < a; ++b) {
            cout << "*";
        }
        cout << endl;
    }

    for (int a = 10; a >= 1; a--) {
        for (int b = a; b >= 1; b--) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}