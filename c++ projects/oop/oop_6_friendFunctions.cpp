#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class myClass {
    private:
        int salary;

    public:
        myClass(int s){
            salary = s;
        }

    friend void displaySalary(myClass Emp);
};

void displaySalary(myClass Emp){
    cout << Emp.salary;
}

int main(){
    myClass newClass(20000);
    displaySalary(newClass);
    return 0;
}