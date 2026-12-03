#include <iostream>
#include <vector>

using namespace std;

void Average(vector<int> nums);

int main(){
    vector<int> ages;
    ages.push_back(10);
    ages.push_back(30);
    ages.push_back(22);
    ages.push_back(39);
    ages.push_back(20);

    ages.size();
    Average(ages);
    return 0;
}

void Average(vector<int> nums){
    double sum = 0.0;
    double size = nums.size();
    for(int num : nums){
        sum += num;
    }

    double average = sum / size;
    cout << average;
}