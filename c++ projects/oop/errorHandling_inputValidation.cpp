#include <iostream>
#include <cmath>
#include <string>
#include <fstream>
#include <functional>

using namespace std;

int main(){
    //to ensure a number is entered
    int age;
    cout << "enter your age: ";
    while(!(cin >> age)){
        cout << "Invalid Input Try again: ";
        cin.clear(); //reset input errors
        cin.ignore(10000, '\n'); //removes bad input
    }

    cout << age << endl;

    // to ensure number input falls within the required range
    int randNum;
    cout << "Enter a random number that falls between 1 to 5\n";
    int i = 0;
    do{
        if (i > 0)
        {
            cout << "Try again: ";
        }
        cin >> randNum;
        i++;
    }while (randNum <= 1 || randNum >= 5);
    cout << randNum << endl;

    //to validate text input
    string text;
    cout << "Enter random text: \n";
    int a = 0;
    do{ 
        if (a > 0)
        {
            cout << "Try again: ";
        }
        getline(cin, text);
        a++;
    } while (text.empty());

    cout << text << endl;
    return 0;
}