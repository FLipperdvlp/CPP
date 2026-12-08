#include <iostream>
#include <ctime>
#include <vector>
#include <limits>

using namespace std;

void finding_min_max_number(const vector<int>& liczby);

int main() {
    srand(time(0));

    int max_number_in_vector;

    cout << "Enter maximum number in vector: ";
    cin >> max_number_in_vector;

    vector<int> numbers;

    if (cin.fail() || max_number_in_vector <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Błąd danych!\n";
    }
    else {
        numbers.resize(max_number_in_vector);

        for (int i = 0; i < numbers.size(); i++) {
            numbers[i] = rand() % 100 + 1;
        }

        for (int x : numbers) {
            cout << x << " ";
        }

        finding_min_max_number(numbers);
    }

    return 0;
}

void finding_min_max_number(const vector<int>& liczby) {
    if (liczby.empty()) {
        return;
    }

    int min = liczby[0];
    int max = liczby[0];

    for (int i = 1; i < liczby.size(); i++) {
        if (liczby[i] < min) {
            min = liczby[i];
        }

        if (liczby[i] > max) {
            max = liczby[i];
        }
    }

    cout << endl << endl;
    cout << "Max number = " << max;
    cout << " Minimum number = " << min;
}