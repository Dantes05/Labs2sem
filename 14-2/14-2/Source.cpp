#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdlib>

using namespace std;

// Функция для заполнения матрицы случайными числами
void inputMatrix(int** matrix, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            matrix[i][j] = rand() % 21 - 10;//Функция rand возвращает псевдослучайное целое число в диапазоне 
        }
    }
}

// Функция для вывода матрицы на экран
void printMatrix(int** matrix, int rows, int cols)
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

// Функция для подсчета количества отрицательных элементов в строке
int countpol(int* row, int cols)
{
    int count = 0;
    for (int i = 0; i < cols; i++)
    {
        if (row[i] > 0)
        {
            count++;
        }
    }
    return count;
}

// Функция для обмена строк матрицы
void swapRows(int** matrix, int row1, int row2, int cols)
{
    for (int i = 0; i < cols; i++)
    {
        int temp = matrix[row1][i];
        matrix[row1][i] = matrix[row2][i];
        matrix[row2][i] = temp;
    }
}

// Функция для перестановки строк матрицы в соответствии с заданным порядком
void sortRows(int** matrix, int rows, int cols)
{
    // Создаем массив для хранения количества отрицательных элементов в каждой строке
    int* negatives = new int[rows];
    for (int i = 0; i < rows; i++)
    {
        negatives[i] = countpol(matrix[i], cols);
    }

    // Сортируем массив количества отрицательных элементов и соответственно переставляем строки матрицы
    for (int i = 0; i < rows - 1; i++)
    {
        for (int j = i + 1; j < rows; j++)
        {
            if (negatives[i] < negatives[j])
            {
                swap(negatives[i], negatives[j]);
                swapRows(matrix, i, j, cols);// осущ. перестановку строк 
            }
        }
    }
    delete[] negatives; 
}

int main()
{
    setlocale(LC_ALL, "Russian");
    srand(time(nullptr)); 

    const int rows = 5;
    const int cols = 4;

    
    int** matrix = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        matrix[i] = new int[cols];
    }
    inputMatrix(matrix, rows, cols);

    cout << "Исходная матрица:" << endl;
    printMatrix(matrix, rows, cols);

    sortRows(matrix, rows, cols);

    cout << "Матрица после перестановки строк:" << endl;
    printMatrix(matrix, rows, cols);

   
    for (int i = 0; i < rows; i++)
    {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}