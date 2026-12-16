#include <iostream>
#include <map>
using namespace std;

int main(){
    map<string, int> students;

    students["Hlib"] = 3;
    students["Alex"] = 4;
    students["Max"] = 2;


    // Using insert and make pair - adding new student to the map using insert and make_pair
    students.insert(make_pair("John", 3));

    // Changing a value in the map 
    students["Hlib"] = 4;

    // Accessing a value
    cout << "Hlib's grade: " << students["Hlib"] << endl;

    // Checking if a key exist
    if (students.count("Alex")){
        cout << "Student Alex exists!\n";
    }

    // FInding student usinf 'find'
    auto it = students.find("Max");

    if (it != students.end()){
        cout << "Found: " << it->first << " - " << it->second << endl;
    }

    // Displaying all students in map
    cout << "\nAll students:\n";

    for (auto _ : students){
        cout << _.first << " - " << _.second << endl;
    }

    //Getting the numbers of elements
    cout << "\nStudents count: " << students.size() << endl;


    //Checking if map is empty
    cout << "Is empty: " << students.empty() << endl;


    //Removing an element
    students.erase("John");

    cout << "After erase: " << students.size() << endl; 

    // Clearing
    students.clear();

    cout << "After clear: " << students.size() << endl;

    return 0;
}