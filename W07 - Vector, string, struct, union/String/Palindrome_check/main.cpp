#include <iostream>
using namespace std;

bool Checker(string text){
    int n = text.size();
    
    for(int i = 0; i < n / 2; i++){
        if(text[i] != text[n - 1 - i]){
            return false;
        }
    }

    return true;
}

int main(){
    string text = "kajak";
    if (Checker(text)){
        cout << "True";
    }else{
        cout << "False";
    }

    return 0;
}