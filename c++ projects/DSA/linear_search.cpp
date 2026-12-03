#include <iostream>

using namespace std;

void binarySearch(int arr[], int n);

int main(){
    int numbers[5] = {};
    int num;
    cout << "Enter all the members of the array: \n";
    for (int i = 0; i < 5; i++)
    {
        cin >> numbers[i];
    }

    cout << "Enter the number you are looking for: ";
    cin >> num;

    binarySearch(numbers, num);
    return 0;
    
}

void binarySearch(int arr[], int n){
    int temp = -1;
    for (int i = 0; i < 5; i++)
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
