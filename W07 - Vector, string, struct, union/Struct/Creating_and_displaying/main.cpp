#include <iostream>
using namespace std;

struct User{
    string Name;
    int age;
};


int main(){
    User user1 = {"Adam", 19};

    cout << user1.Name << endl;
    cout << user1.age;

    return 0;
}