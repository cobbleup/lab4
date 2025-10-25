#include <iostream>
#include <cmath>
using namespace std;

int nums[7]; //массив
int x; //переменная для числа
int temp; //временная переменная
bool do_sort = true; //флаг для проверки кратности

int matrix[3][4]; //матрица
int temp_cnt; //счетчик отрицательных значений в столбце
int min_cnt = 0; //максимальное количество отрицательных значений
int min_i; //номер столбца с максимальным количеством отрицательных значений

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
        cout << ", ";
    }
    cout << '\n' << endl;

    //2

    for(int i = 0; i<3; i++){ 
        for(int j = 0; j<4; j++){
            cin >> matrix[i][j];
        }
    }

    for(int i = 0; i<4; i++){
        temp_cnt = 0;
        for(int j = 0; j<3;j++){
            if(matrix[j][i] < 0) temp_cnt++;
        }
        if(temp_cnt > min_cnt) {
            min_cnt = temp_cnt;
            min_i = i;
        } 
    }

    for(int i = 0; i<3; i++) {
        matrix[i][min_i] = -1;
    }

    for(int j = 0; j<3; j++){
        for(int i = 0; i<4;i++){
            cout << matrix[j][i];
            cout << ", ";
        }   
        cout << '\n';
    } 


    return 0;
}
