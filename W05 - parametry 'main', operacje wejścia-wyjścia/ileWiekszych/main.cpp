#include <iostream>
using namespace std;

int main(){
    int tab[] = {3, 8, 2, 10, 5, 7};
    int n = 6;
    int x = 5;
    int count = 0;

    for (int i = 0; i < n; i++){
        if (tab[i] > x){
            count++;
        }
    }

    cout << "Liczba elementow wieksza od " << x << " : " << count;
}