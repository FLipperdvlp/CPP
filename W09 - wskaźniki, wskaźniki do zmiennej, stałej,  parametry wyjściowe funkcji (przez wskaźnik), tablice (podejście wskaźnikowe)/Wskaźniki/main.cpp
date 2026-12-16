#include <iostream>
using namespace std;

int main(){
    int age = 18;

    int* ptr = &age;

    cout << age << endl;
    cout << &age << endl;
    cout << ptr << endl;
    cout << &ptr << endl;

    cout << "==========================\n";

    *ptr = 25;
    cout << endl << age;

    return 0;
}