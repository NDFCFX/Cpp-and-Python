#include <iostream>
#include <list>

using namespace std;

int main(){
    list<int> ages;
    ages.push_back(10);// add an element to the end
    ages.push_front(20);// add an element to th beginning unlike the vectors in which they can onlybe added to the end
    for(int age : ages){
        cout << age <<endl;
    }
}

