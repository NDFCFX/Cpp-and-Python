#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class myCar {
    public:
        int maxSpeed;
        void accelerate(){
            cout << "2 secs to top speed" << endl;
        }
        void honk(){
            cout << "Honking" << endl;
        }
};

class myVehicle: public myCar {
    string model = "BMW";
};

int main(){
    myVehicle Vehicle;
    Vehicle.accelerate(); //inheritance has now given myVehcle access to all ofmyCar's attributes and methods
    return 0;
}