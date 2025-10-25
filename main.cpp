#include <iostream>
#include <cmath>
using namespace std;

int nums[7]; //массив
int x; //переменная для числа

int main(){
    for(int i = 0; i < 7; i++) {
        cin >> x;
        nums[i] = x;
    }
    for(int i = 0; i < 7; i++) cout << (nums[i]);
}
