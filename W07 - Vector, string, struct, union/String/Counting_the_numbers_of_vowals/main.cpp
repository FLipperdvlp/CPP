#include <iostream>

using namespace std;

int main(){
    string text = "Hello Wolrd!";
    int count = 0;

    for (char c : text){
        if ( c == 'a' || c == 'e' || c == 'y' || c == 'u' || c == 'i' || c == 'o'){
            count++;
        }
    }

    cout << "Number of vowal letters in the text " << text << " " << count;

    return 0;
}