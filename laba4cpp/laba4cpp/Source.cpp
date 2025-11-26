#include <iostream>
#include"Header.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    cout << "¬ведите размер массива " << endl;
    int size1 = 0;
    cin >> size1;
    int min1, max1;
    cout << "¬ведите минимальный элемент " << endl;
    cin >> min1;
    cout << "¬ведите максимальный элемент " << endl;
    cin >> max1;
    int* mas1 = input(size1, min1, max1);
    cout << "1 массив: " << endl;
    out1(mas1, size1);
    treat(mas1, size1);
    cout << "полученный массив: " << endl;
    out1(mas1, size1);
}