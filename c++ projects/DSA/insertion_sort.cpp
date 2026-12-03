#include <iostream>
#include <cmath>

using namespace std;

void insertionSort(int arr[], int size);

int main(){
    int size = 5
    int numbers[size] = {};
    cout << "Enter your digits here\n";
    for (int i = 0; i < size; i++)
    {
        cout << "Number " << i+1 << ":" << endl;
        cin >> numbers[i];
    }
    insertionSort(numbers, size);
    return 0;
}

void insertionSort(int arr[], int size){
    int key;
    int j = 0;
    for(int i = 0; i < size; i++){
        key = arr[i];
        j = i - 1;
        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j] = key;
    }
}