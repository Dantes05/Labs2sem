
#include <iostream>
#define _CRT_SECURE_NO_WARNINGS
using namespace std;

int input_int()

{
    int number;
    int isNotOk = 1;
    while (isNotOk)

    {
        
        if (scanf_s("%d", &number) == 0)
        {
            while (getchar() != '\n');
            puts("Ошибка - повторите ввод");
        }
        else
            isNotOk = 0;
    }

    return number;

}
int countPositive(const int* arr, int size, int index = 0) {
    
    if (index == size) {
        return 0;
    }

    
    int count = countPositive(arr, size, index + 1);

    
    if (arr[index] >= 0 && (index+1) % 3 == 0) {
        count++;
    }

    return count;
}


void out1(int arr[20], int n)
{
    for (int i = 0; i <= n - 1; i++)
        printf("%d\n", arr[i]);
}

int main() {
    setlocale(LC_ALL, "Russian");
    puts("Введите размер массива");
    int size;
    size = input_int();
    int mas[200];

    for (int i = 0; i < size; i++) {

        mas[i] = input_int();
    }
    puts("Исходный массив");
    out1(mas, size);
    

    int count = countPositive(mas, size);

    cout << "Number of non-negativ int, kratnih 3: " << count << endl;

    return 0;
}
