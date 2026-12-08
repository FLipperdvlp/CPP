#include <iostream>
using namespace std;

union Dane {
    int number1;
    int number2;
};

int main(){
    Dane d;

    d.number1 = 1;
    cout << d.number1 << endl;

    d.number2 = 2;
    cout << d.number2;

    return 0;
}