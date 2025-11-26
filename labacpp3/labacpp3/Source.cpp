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
    
    for (int i = 0;i < n;i = i + 2)
        for (int j = 0;j < n - i - 1;j = j + 2)
        {
            if (arr[j] < arr[j + 2])
            {
                temp = arr[j];
                arr[j] = arr[j + 2];
                arr[j + 2] = temp;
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
    cout << "отсортированный массив: " << endl;
    out1(mas1, size1);
}