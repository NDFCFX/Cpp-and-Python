#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class myClass {
    protected:
        int salary;
};

class Child: public myClass {
    public:
        int bonus;
        void setter(int s){
            salary = s;
        }
        int getter(){
            return salary + bonus;
        }
};

int main(){
    Child newObj;
    newObj.bonus = 3000;
    newObj.setter(30000);
    int newSalary = newObj.getter();
    cout << newSalary;
    return 0;
}