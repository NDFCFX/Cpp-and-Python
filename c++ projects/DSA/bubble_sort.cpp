#include <iostream>
#include <cmath>

using namespace std;

void bubble_sort(int arr[], int size){
    int temp;
    bool flag;
    for(int i = 0; i < size; i++){
        flag = true;
        for (int j = 0; j < size - i - 1; j++)
        {
            if(arr[j] > arr[j + 1]){
                flag  = false;
                cout << "Swapped " << arr[j] << " and " << arr[j + 1] << endl;
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        
        if(flag == true){
            break;
        }

    }

    for(int i = 0; i < size; i++){
        cout << arr[i] << endl;
    }

}

int main(){
    int num;
    cout << "How many values will you be inputting: ";
    cin >> num;
    int *array = new int[num];
    for(int i = 0; i < num; i++){
        cout << "Enter number "<< i + 1 << ": ";
        cin >> array[i];
    }

    bubble_sort(array, num);
    return 0;
}