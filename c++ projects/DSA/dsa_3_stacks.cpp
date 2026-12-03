#include <iostream>
#include <stack>

using namespace std;
// they operate in the LIFO manner, i.e the push_front() function

int main(){
    stack<int> ages;
    ages.push(20);
    ages.push(21);
    ages.push(93);
    ages.push(43);
    ages.push(88);

    cout << ages.top() << endl;// to view the most recent element
    ages.pop();// to remove the most recent element
    cout << ages.top() << endl;
    return 0;
}
