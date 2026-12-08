#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Student{
    string Name;
    double grade;
};

Student najlepszyStudent(Student tab[], int n){
    int maxIndex = 0;

    for (int i = 0; i < n; i++){
        if(tab[i].grade > tab[maxIndex].grade){
            maxIndex += i;
        }
    }

    return tab[maxIndex];
}

int main(){
    Student tab[100];
    int n = 0;

    ifstream plik("studenci.txt");

    if(!plik.is_open()){
        cout << "Błąd otwarcia!";
        return 1;
    }

    while(n < 100 && plik >> tab[n].Name >> tab[n].grade){
        n++;
    }
    plik.close();


    if (n == 0){
        cout << "Brak studentów";
    }

    Student wynik = najlepszyStudent(tab, n);

    cout << "Najlepszy student: " << wynik.Name << endl;
    cout << "Ocena: " << wynik.grade;

    return 0;
}