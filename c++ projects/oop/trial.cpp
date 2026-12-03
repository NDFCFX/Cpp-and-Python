#include <iostream>
#include <cmath>
#include <string>

using namespace std;
//push, pop, display, isEmpty, isFull, peek, change
class Stacks{
    private:
        int t = -1;
        int ages[5];
    public:
        Stacks(){
            for(int i = 0; i < 5; i++){
                ages[i] = 0;
            }
        }
        int push(int val){
            if(t >= 4){
                cout << "Error: Stack overflow\n";
                return 0;
            }
            t++;
            ages[t] = val;
        }
        int pop(){
            if(t < 0){
                cout << "Error: Stack Underflow\n";
                return 0;
            }
			cout << ages[t] << endl;
			ages[t] = 0;
        }
        void display(){
        	for(int age : ages){
        		cout << age << endl;
			}
		}
		bool isEmpty(){
			if(t > -1){
				return false;
			}
			else{
				return true;
			}
		}
		bool isFull(){
			if(t = 4){
				return true;
			}
			else{
				return false;
			}
		}
		int peek(int pos){
			if(pos > 4 || pos < 0){
				cout << "Invalid position entered\n";
				return 0;
			}
			return ages[pos];
		}
		void change(int position, int value){
			ages[position] = value;
		}
};
//push, pop, display, isEmpty, isFull, peek, change
int main(){
	Stacks s1;
	int value, position, choice;
	do{
        cout << "1: Push\n";
        cout << "2: Pop\n";
        cout << "3: Display\n";
        cout << "4: Are you empty?\n";
        cout << "5: Are you full?\n";
        cout << "6: Peek\n";
        cout << "7: Change\n";
        cout << "8: Clear Screen\n";
        cout << "9: Exit\n";
        cin >> choice;
        
        switch (choice){
            case 1:
                cout << "Enter the value you would like to input: ";
                cin >> value;
                cout << endl;
                s1.push(value);
                cout << "Push successful\n";
                break;
            case 2:
                s1.pop();
                break;
            case 3:
                s1.display();
                break;
            case 4:
                if(s1.isEmpty()){
                    cout << "It is empty\n";
                } else {
                    cout << "It isn't empty\n";
                }
                break;
            case 5:
                if(s1.isFull()){
                    cout << "It is full\n";
                } else {
                    cout << "It isn't full\n";
                }
                break;
            case 6: 
                cout << "Enter the position you want to peek into: ";
                cin >> position;
                cout << endl;
                cout << "The value at the position: " << position << " is: " << s1.peek(position) << endl;
                break;
            case 7:
                cout << "Enter the position of the value you would want to change: ";
                cin >> position;
                cout << endl;
                cout << "Enter the updated value: ";
                cin >> value;
                cout << endl;
                s1.change(position, value);
                cout << "Value was changed at pos: " << position << "to " << value << endl;
            case 8:
                system("cls");
                break;
            case 9:
                cout << "\n";
                break;
            default:
                cout << "Invalid operation Number\n";
                break;
        }
    } while(choice != 9);
    cout << "Success\n";
    return 0;
}
