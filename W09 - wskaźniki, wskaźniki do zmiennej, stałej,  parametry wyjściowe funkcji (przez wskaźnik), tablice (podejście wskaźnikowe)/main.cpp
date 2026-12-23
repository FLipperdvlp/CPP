#include <iostream>
using namespace std;

void CalcSum(const int* arr, int size, int* sum){
    *sum = 0;

    for(int i = 0; i < size; i++){
        *sum += *(arr + i);
    }
}

void CalcAvg(const int* arr, int size, double* avg){
    int sum = 0;

    for(int i = 0; i < size; i++){
        sum += *(arr + i);
    }

    *avg = (double)sum / size; 
}

void FindMinMax(const int* arr, int size, int* min, int* max){
    *min = *arr;
    *max = *arr;

    for(int i = 0; i < size; i++){
        if(*(arr + i) < *min){
            *min = *(arr + i);
        }
        if(*(arr + i) > *min){
            *max = *(arr + i);
        }
    }
}

void ChangeElement(int* element, int value){
    *element = value;
}

doubleArray(int* array, int size){
    for(int i = 0; i < size; i++){
        *(array + i) *= 2;
    }
}

int main(){
    int numbers[5] = {1, 2, 3, 4, 5};
    int sum, min, max;
    int* ptr = numbers;
    double avarage;

    cout << "Original array: " << endl;
    for (int i = 0; i < 5; i++){
        cout << *ptr << " ";
        ptr++;
    }
    cout << endl;

    CalcSum(numbers, 5, &sum);
    CalcAvg(numbers, 5, &avarage);
    FindMinMax(numbers, 5, &min, &max);

    cout << "Sum: " << sum << endl;
    cout << "Avarage number: " << avarage << endl;
    cout << "Min: " << min << "  Max: " << max << endl;

    ChangeElement(&numbers[0], 100);
    cout << "Changed first element of an array: " << numbers[0] << endl;

    doubleArray(numbers, 5);
    cout << "Array after doubling: ";

    int* secondPtr = numbers;

    for(int i = 0; i < 5; i++){
        cout << *secondPtr << " ";
        secondPtr++;
    }
    cout << endl;

    const int* readOnlyPtr = numbers;

    cout << "Read only value: " << *readOnlyPtr << endl;

    int* const fixedPtr = &numbers[1];

    cout << "Fixed pointer value: " << fixedPtr << endl;

    return 0;
}