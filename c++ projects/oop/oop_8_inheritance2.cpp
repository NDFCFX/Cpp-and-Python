#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class Parent {
    public:
        void welcome(){
            cout << "Hello World" << endl;
        }
};

class Child{
    public:
        void randomShii(){
            cout << "Some other random shii";
        }
};

class grandChild: public Parent, public Child {};

int main(){
    grandChild newObj;
    newObj.welcome();
    newObj.randomShii();
    return 0;
}