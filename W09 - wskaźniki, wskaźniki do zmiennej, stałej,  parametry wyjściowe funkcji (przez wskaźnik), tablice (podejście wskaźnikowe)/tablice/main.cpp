#include <iostream>
using namespace std;

void Calc(const int* arr, int size, int* result){
    *result = 0;

    for(int i = 0; i < size; i++){
        *result += *(arr + i);
    }
}

int main(){
    int numbers[5] = {1, 2, 3, 4, 5};
    int sum;
    int* ptr = numbers;

    for(int i = 0; i < 5; i++){
        cout << *ptr << endl;
        ptr++;
    }

    Calc(numbers, 5, &sum);
    cout << "Sum: " << sum << endl;

    return 0;
}