#include <iostream>
#include <utility>
using namespace std;

int main(){
    pair<string, int> person = {"Hlib", 18}; // instead of pair we can use 'auto' so code will automaticaly identify the type of data!
    // auto<string, intt> person = {"Hlib", 18};

    cout << person.first << endl;
    cout << person.second << endl;

    return 0;
}