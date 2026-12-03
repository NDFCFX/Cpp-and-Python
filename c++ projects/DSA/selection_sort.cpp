#include <iostream>

using namespace std;

void selectionSort(int *arr[], int size){
    int left, temp = 0;
    while (left < size)
    {
        for (int i = left; i < size; i++)
        {
            if (arr[i] < arr[left])
            {
                temp = arr[i];
                arr[i] = arr[left];
                arr[left] = temp;
            }
            
        }
        left++;
    }
    
    // for (int i = 0; i < size; i++)
    // {
    //     cout << arr[i] << endl;
    // }
    
}

int main(){
    int numbers[5] = {39, 83, 19, 93, 81};
    int arrSize = 5;
    selectionSort(*numbers, arrSize);
    for (int i = 0; i < arrSize; i++)
    {
        cout << numbers[i] << endl;
    }
    return 0;
}