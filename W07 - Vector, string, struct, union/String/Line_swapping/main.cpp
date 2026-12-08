#include <iostream>
using namespace std;

int main(){
    string text = "Hello";
    string result = "";

    for(int i = text.size() - 1; i >= 0; i--){
        result += text[i];
    }

    cout << result;

    return 0;
}