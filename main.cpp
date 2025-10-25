#include <iostream>
#include <cmath>
using namespace std;

int nums[7]; //массив
int x; //переменная для числа
int temp; //временная переменная
bool do_sort = true; //флаг для проверки кратности

void sort(int arr[7]) {
    for (int i = 0; i < 7 - 1; ++i) {
        for (int j = 0; j < 7 - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main(){
    //1
    for(int i = 0; i<7; i++)cin >> nums[i];
    for(int i = 0; i<7; i++) {
        if(nums[i] % 5 != 0) do_sort = false;
    }
    if(do_sort) sort(nums);

    for(int i = 0; i<7; i++) {
        cout << nums[i];
    }
    cout << '\n';

    //2
    

    return 0;
}
