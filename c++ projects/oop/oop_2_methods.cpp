#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;
//necessarily methods are just functions contained in classes
class Dog {
    public:
        void bark();
        void fetch(){
            cout << "Ruff Ruff!!" << endl;
        }
};

void Dog::bark(){
    cout << "Woof" << endl;
}

int main(){
    Dog Rufus;
    Rufus.bark();
    Rufus.fetch();
    return 0;
}