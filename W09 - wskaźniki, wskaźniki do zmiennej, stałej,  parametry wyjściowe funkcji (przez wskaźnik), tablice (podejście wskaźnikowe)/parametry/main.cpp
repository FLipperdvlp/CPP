#include <iostream>

using namespace std;

void ChangeNumber(int* number){
    *number = 5;
}

void Calculate(int a, int b, int* sum, int* product){
    *sum = a + b;
    *product = a * b;
}

int main(){
    int x = 10;
    int y = 2;

    int sum, product;

    ChangeNumber(&x);
    cout << "Changing number: First x = " << x << " After changing: "; 
    cout << x;

    Calculate(x, y, &sum, &product);
    cout << "\nSum : " << sum << endl;
    cout << "Product: " << product << endl;

    return 0;
}