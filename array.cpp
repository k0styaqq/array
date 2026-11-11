
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include "header.h"
using namespace std;




    

int main(){
    setlocale(LC_ALL, "RU");
    const int SIZE = 100;
    int user_size;
    cout << "введите количество элементов массива (1 до 100)" << endl;
    cin >> user_size;
    int nums[SIZE]{0};
    for (int i = 0;i<user_size;i++) {
        cout << "введите значение массива с индексом " << i << " :";
        cin>> nums[i];
    }
    cout << endl;
    int a;
    cout << "введите значение массива :";
    cin >> a;
    for (int j = 0;j < user_size;j++) {
        if (nums[j] == a) {
            cout << "значение индекса: " << j;
        }


    }

    




    
    
    return 0;
}