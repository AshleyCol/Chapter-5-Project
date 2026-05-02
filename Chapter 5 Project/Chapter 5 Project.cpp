#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ifstream file("LineUp.txt");
    if (!file) {
            cout << "File does not exist!" << endl;
            return 1;
    }
    
    string first = "ZZZZZZZZZZZZZZZZZ";
    string name;

    while (file >> name) {
        cout << name << endl;
        if (name < first) {
            first = name;
        }
    }

    cout << "\nThe First person in line is " << first;

    file.close();
    return 0;
}