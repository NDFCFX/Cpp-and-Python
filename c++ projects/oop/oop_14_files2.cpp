#include <iostream>
#include <cmath>
#include <string>
#include <fstream>
#include <functional>

using namespace std;

int main(){
    string myDoc;
    ifstream myReadDoc("createdbyCpp.txt");
    while (getline (myReadDoc, myDoc))
    {
        cout << myDoc;
    }

    myReadDoc.close();
    return 0;
}