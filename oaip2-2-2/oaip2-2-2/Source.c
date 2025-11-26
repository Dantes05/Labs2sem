#define _CRT_SECURE_NO_WARNINGS 
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#include<math.h>
#define MAX_SVORA 20


int input_int(char query[20]);
double input_double(char query[20]);
void out1(int* arr, int n);
int* input(int size, int colum, int** matr);
int** input2(int row, int colum);
void out2(int** mass, int row, int colum);


int main() {
	setlocale(LC_ALL, "Russian");

	int row1, colum1;

	colum1 = input_int("¬ведите кол-во столбцов");
	row1 = input_int("¬ведите кол-во столбцов строк");

	int** mat1 = input2(row1, colum1);
	printf("1 матрица:\n");
	out2(mat1, row1, colum1);

	int row2, colum2;

	colum2 = input_int("¬ведите кол-во столбцов");
	row2 = input_int("¬ведите кол-во строк");

	int** mat2 = input2(row2, colum2);
	printf("2 матрица:\n");
	out2(mat2, row2, colum2);

	int* mass1 = input(row1,colum1, mat1);
	int* mass2 = input(row2,colum2, mat2);

	printf("Vector1:\n");
	out1(mass1, row1);
	printf("Vector2:\n");
	out1(mass2, row2);
}

int** input2(int row, int colum)
{
	int** mass = (int**)malloc(row * sizeof(int*));

	for (int i = 0; i < row; i++) {
		mass[i] = malloc(colum * sizeof(int));
		for (int j = 0; j < colum; j++) {
			mass[i][j] = input_int("");
		}
	}
	return mass;
}

int input_int(char query[20])

{
	int number;
	int isNotOk = 1;
	while (isNotOk)

	{
		printf("%s ", query);
		if (scanf_s("%d", &number) == 0)
		{
			while (getchar() != '\n');
			puts("ќшибка - повторите ввод");
		}
		else
			isNotOk = 0;
	}

	return number;

}

int* input(int size, int colum, int** matr)
{
	int* arr = malloc(size * sizeof(int));
	int sum = 0;
	for (int i = 0; i < colum; i++) {
		for (int j = 0; j < size; j++) {
			sum = sum + matr[i][j];
		}
		arr[i] = sum;
		sum = 0;
	}
	return arr;
}

double input_double(char query[20])

{
	double number1;
	int isNotOk = 1;
	while (isNotOk)

	{
		printf("%s ", query);
		if (scanf_s("%lf", &number1) == 0)
		{
			while (getchar() != '\n');
			puts("ќшибка - повторите ввод");
		}
		else
			isNotOk = 0;
	}

	return number1;

}

void out1(int* arr, int n)
{
	for (int i = 0; i <= n - 1; i++) {
		
		printf("%d\n", arr[i]);
	}
}

void out2(int** mass, int row, int colum)
{
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			printf("%2d ", mass[i][j]);
		}
		printf("\n");
	}
}
