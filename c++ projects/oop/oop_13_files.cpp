#include <iostream>
#include <cmath>
#include <string>
#include <fstream>
#include <functional>

using namespace std;

int main(){
    ofstream myFile("createdbyCpp.txt");
    myFile << "Working with files can be tricky, but it's fun enough\n";
    myFile.close();
    return 0;
}