#include <iostream>
#include <limits>
using namespace std;

int main() {
    int x;

    cout << "Podaj liczbe: ";

    while (!(cin >> x)) {
        cout << "Blad! Sprobuj ponownie: ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Wynik: " << x;

    return 0;
}
