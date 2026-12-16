#include <iostream>
#include <map>

using namespace std;

int main(){
    map<string, int> students;

    students["Hlib"] = 18;
    students["Alex"] = 19;
    students["Max"] = 20;

    cout << students["Hlib"];

    for(auto x : students){
        cout << x.first << " - ";
        cout << x.second << endl;
    }

    return 0;
}