#pragma once
#include <iostream>

using namespace std;

int* input(int size, int min, int max)
{
    int* arr = new int[size];

    for (int i = 0; i < size; i++) {
        arr[i] = min + rand() % (max - min);
    }
    return arr;
}
void treat(int* arr, int n)
{
    int temp;
    int k = 0;

    int min = 0;
    min = arr[0];
    for (int i = 0;i < n;i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    for (int i = 0;i < n;i++) {
        if (arr[i] > 0) {
            arr[i] = min;
        }
    }

}
void out1(int* arr, int n)
{
    for (int i = 0; i <= n - 1; i++)
        cout << arr[i] << endl;
}