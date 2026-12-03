#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class myClass {
    public:
        // declare a constructor, which is a function that is called as soon as an object of a class is declared
        myClass(){
            cout << "Hello World" << endl;
        }
};

int main(){
    myClass myObj; //to call the constructor
    return 0;
}