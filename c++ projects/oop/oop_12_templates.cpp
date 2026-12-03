#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

// a template is just like a base from which other stuff can be created
template <typename T>
T add(T var1, T var2){
    return var1 + var2;
}

template <typename T>
class tempClass {
    public:
        tempClass(T a, T b){
            T c = a + b;
            cout << c <<endl;
        }
};

int main(){
    tempClass<int> newTemp(20, 10);
    cout << add<int>(10, 20) << endl;//addition
    cout << add<string>("Hllo", "wrdl") << endl;//concatenation
    return 0;
}