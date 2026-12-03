#include <iostream>
#include <cmath>
#include <string>
#include <fstream>
#include <functional>

using namespace std;

int main(){
    try{
        int age;
        cout << "How old are you: ";
        cin >> age;
        if (age >= 18)
        {
            cout << "Congrats! you are qualified\n";
        } else{
            throw 505;
        }  
    }
    catch(int myErrorCode){
        cout << "Acces denied: You are underage\n";
        cout << "Error: " << myErrorCode << endl;
    }
    return 0;
}