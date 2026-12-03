#include <iostream>
#include <cmath>

using namespace std;

void binarySearch(int userArray[], int size);

int main(){
    int arrSize;
    cout << "How many numbers would you be inputting\n";
    cin >> arrSize;
    int numArray[arrSize] = {};
    cout << "Enter your numbers: \n";
    for (int i = 0; i < arrSize; i++)
    {
        cin >> numArray[i];
    }

    binarySearch(numArray, arrSize);
    
    return 0;
}

void binarySearch(int userArray[], int size){
    int left, right, mid, n;
    int temp = 0;
    left = 0;
    right = size - 1;

    cout <<"Enter the number you're looking for: ";
    cin >> n;

    while (left <= right){
        mid = left + (right - left)/2;
        if(userArray[mid] == n){
            cout << "The number you're looking for is at position " << mid+1 << endl;
            temp++;
            break;
        }
        else if(userArray[mid] < n){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }

    if(temp == 0){
        cout << "Number not found\n";
    }
}