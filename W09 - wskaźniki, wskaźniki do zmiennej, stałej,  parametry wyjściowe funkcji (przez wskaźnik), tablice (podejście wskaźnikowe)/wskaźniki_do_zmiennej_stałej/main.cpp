#include <iostream>
using namespace std;

int main() {

    // First option: Can change address and value
    {
        int number = 10;
        int* ptr = &number;

        *ptr = 20;
    }

    // Second option: Can change address, cannot change value
    {
        int number = 10;
        int anotherNumber = 30;

        const int* ptr = &number;

        ptr = &anotherNumber; // Can change address
        // *ptr = 20;          // Error
    }

    // Third option: Cannot change address, can change value
    {
        int number = 10;
        int* const ptr = &number;

        *ptr = 20; // Can change value
        // ptr = &anotherNumber; // Error
    }

    // Fourth option: Cannot change address or value
    {
        int number = 10;
        const int* const ptr = &number;

        // *ptr = 20; // Error
        // ptr = nullptr; // Error
    }

    return 0;
}