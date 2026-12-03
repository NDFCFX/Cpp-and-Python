#include <iostream>
#include <cmath>
#include <string>
#include <functional>

using namespace std;

class Book {
    public:
        int year;
        string author;
        string title;
};

int main(){
    Book Matilda;
    Matilda.title = "Matilda";
    Matilda.author = "Roald Dahl";
    Matilda.year = 1988;

    Book Giving_Tree;
    Giving_Tree.title = "The Giving Tree";
    Giving_Tree.author = "Shel Silverstein";
    Giving_Tree.year = 1964;

    cout << Matilda.title << ", " << Matilda.author << ", " << Matilda.year << endl;
    cout << Giving_Tree.title << ", " << Giving_Tree.author << ", " << Giving_Tree.year << endl;

    return 0;
}