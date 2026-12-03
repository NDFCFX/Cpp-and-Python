#include <iostream>
#include <vector>

using namespace std;

void dynamicSearch(vector<int> &arr, int n);

int main(){
    vector<int> numbers;
    int num, input;
    cout << "Artsalghul gimme lapi naa, make i press am till e burst. Burst ekpon\n";
    cout << "start dey enter the numbers egbon\n";
    while (cin >> input && input != 1)
    {
        numbers.push_back(input);
    }

    cout << "Enter the number you wish to find: ";
    cin >> num;

    dynamicSearch(numbers, num);
    return 0;
}

void dynamicSearch(vector<int> &arr, int n){
    int temp = -1;
    int size = arr.size();  //alays remembe the opening and closing parantheses when you're calling methods. e.g. push_back(), at() and so on

    for (int i = 0; i < size; i++)
    {
        if(arr[i] == n){
            cout << "Number found at position: " << i+1 << endl;
            temp = 0;
            break;
        }
    }

    if(temp == -1){
        cout << "Number not found\n";
    }
}