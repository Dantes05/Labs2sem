#define _CRT_SECURE_NO_WARNINGS 


#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 

int getRand(int, int);

int main()
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	int row, colum;
	int k = 1;
	printf("¬ведите кол-во строк и столбцов массива массива: ");
	while (scanf("%d", &row) != 1 || row < 2) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}
	colum = row;
	int** mass = (int**)malloc(row * sizeof(int*));

	for (int i = 0; i < row; i++) {
		mass[i] = (int**)malloc(colum * sizeof(int));
	}
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			mass[i][j] = getRand(-20, 20);
		}
	}
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			printf("%2d ", mass[i][j]);
		}
		printf("\n");
	}
	int sum = 0;
	int prov = 0;
	for (int i = 0; i < row; i++) {
		for (int j = i; j < row; j++) {
			if (mass[j][i] < 0) {
				sum = sum + (mass[j][i] * mass[j][i]);
				prov = 1;
			}
		}
	}
	if (prov == 0) {
		printf("нет отрицательных");
	}
	else {
		printf("summa: %d", sum);
	}
	return 0;
}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}