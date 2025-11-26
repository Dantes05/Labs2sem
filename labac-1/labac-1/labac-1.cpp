
#include <iostream>

using namespace std;

int* input (int size)
{   
    int* arr = new int[size];

    for (int i = 0; i < size; i++) {
        cout << "Введите " << i + 1 << " элемент массива\n";
        cin >> arr[i];
    }
    return arr;
}
void treat(int* arr, int n)
{   
    int min = 0;
    for (int i = 0; i <= n - 1; i++) {
        if (arr[i] > 0) {
            min = arr[i];
            break;
        }
    }
    if (min == 0) {
        cout << "Нету положительных элементов больше нуля " << endl;
    }
    else {
        for (int i = 0; i <= n - 1; i++) {
            if (arr[i] < 0) {
                arr[i] = min;
            }
        }
    }
}
void out1(int* arr, int n)
{
    for (int i = 0; i <= n - 1; i++)
        cout << arr[i] << endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    cout << "Введите размер 1 массива " << endl;
    int size1 = 0;
    cin >> size1;
    int* mas1 = input(size1);
    treat(mas1, size1);

    cout << "Введите размер 2 массива " << endl;
    int size2 = 0;
    cin >> size2;
    int* mas2 = input(size2);
    treat(mas2, size2);

    cout << "Введите размер 3 массива " << endl;
    int size3 = 0;
    cin >> size3;
    int* mas3 = input(size3);
    treat(mas3, size3);

    cout << "1 массив: " << endl;
    out1(mas1, size1);
    cout << "2 массив: " << endl;
    out1(mas2, size2);
    cout << "3 массив: " << endl;
    out1(mas3, size3);
   


    system("pause");
    free(mas1);
    free(mas2);
    free(mas3);
    return 0;
}



