#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdlib>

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

void input(int** matrix, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("строка %d  столбец %d ", i+1, j+1);
            matrix[i][j] = input_int();
        }
    }
}


void output(int** matrix, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
int countPositive(int** matrix, int numRows, int colNum) {
    int count = 0;
    for (int i = 0; i < numRows; i++) {
        if (matrix[i][colNum] > 0) {
            count++;
        }
    }
    return count;
}

void swap(int** matrix, int numRows, int col1, int col2) {
    for (int i = 0; i < numRows; i++) {
        int temp = matrix[i][col1];
        matrix[i][col1] = matrix[i][col2];
        matrix[i][col2] = temp;
    }
}

void sort(int** matrix, int numRows, int numCols) {
    for (int i = 0; i < numCols; i++) {
        int max_index = i;
        int maxCount = countPositive(matrix, numRows, i);
        for (int j = i + 1; j < numCols; j++) {
            int count = countPositive(matrix, numRows, j);
            if (count > maxCount) {
                maxCount = count;
                max_index = j;
            }
        }
        if (max_index != i) {
            swap(matrix, numRows, i, max_index);
        }
    }
}
int main()
{
    setlocale(LC_ALL, "Russian");
    srand(time(nullptr));
    puts("input rows");
    const int rows = input_int();
    puts("input cols");
    const int cols = input_int();


    int** matrix = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        matrix[i] = new int[cols];
    }
    input(matrix, rows, cols);

    cout << "Исходная матрица:" << endl;
    output(matrix, rows, cols);

    sort(matrix, rows, cols);

    cout << "Матрица после перестановки столбцов:" << endl;
    output(matrix, rows, cols);

    return 0;
}