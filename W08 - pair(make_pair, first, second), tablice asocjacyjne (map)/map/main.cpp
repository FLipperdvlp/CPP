#include <iostream>
#include <utility>
using namespace std;

int main(){
    pair<string, int> person = {"Hlib", 18};

    cout << person.first << endl;
    cout << person.second << endl;

    return 0;
}