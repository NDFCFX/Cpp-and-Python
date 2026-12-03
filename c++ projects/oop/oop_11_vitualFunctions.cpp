#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class myAnimal {
    public:
        void sound(){
            cout << "Animal makes a sound\n";
        }
};

class myDog: public myAnimal {
    public:
        void sound(){
            cout << "Dog says: Bark Bark!!!\n";
        }
};

class myCar {
    public:
        virtual void move(){
            cout << "OMG I'm moving\n";
        }
};

class myFerrari: public myCar {
    public:
        void move() override {
            cout << "Vroom vroom goes the dinosaur\n";
        }
};

int main(){
    myAnimal* a; //pointer to the myAnimal class
    myDog Dog; //object declaration
    a = &Dog; //using references to pass dog to a
    a->sound(); //calling the sound method, but the one we expect is the version present in dog but this is not what we get due to  the absence of the virtual and override keywords

    myCar* Car;
    myFerrari Ferrari;
    Car = &Ferrari;
    Car->move(); //all errors have been fixed
    return 0;
}