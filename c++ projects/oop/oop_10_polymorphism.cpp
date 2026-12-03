#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class myAnimal {
    public:
        void makeSound(){
            cout << "Make a sound" << endl;
        }
};

class myPig: public myAnimal {
    public:
        void makeSound(){
            cout << "The pig says: Hog Hog\n";
        }
};

class myDog: public myAnimal {
    public:
        void makeSound(){
            cout << "The dog says: Bark Bark\n";
        }
};

int main(){
    myAnimal Animal;
    myDog Dog;
    myPig Pig;
    Animal.makeSound();
    Pig.makeSound();
    Dog.makeSound();
    return 0;
}