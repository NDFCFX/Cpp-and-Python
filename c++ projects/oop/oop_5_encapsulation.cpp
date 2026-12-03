#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class myClass {
    private:
        int salary;
    // the process of encapsulation uses two public methods to make a private variable accessible outside the class. It makes code more secure
    public:
        void setter(int s){
            salary = s;
        }

        int getter(){
            return salary;
        }
};

int main(){
    myClass newClass;
    newClass.setter(30000);
    int salaryValue = newClass.getter();
    cout << salaryValue;
}