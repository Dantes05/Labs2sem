#define _CRT_SECURE_NO_WARNINGS 
#define MAX_ROWS 20
#define MAX_COLLUMS 20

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
	int mass[MAX_ROWS][MAX_COLLUMS];
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			mass[i][j] = getRand(3, 8);
		}
	}
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			printf("%2d ", mass[i][j]);
		}
		printf("\n");
	}
	int col = 0;
	int k;
	for (int i = 0; i < row; i++) {
		for (int j = i; j < colum; j++) {
			k = 0;
			if (mass[i][j]<3.14 || mass[i][j] > -3.14) {
				k = k + 1;
			}
			if (k > 0) {
				col++;
			}
		}
	}
	printf("sum: %d \n", col);

	return 0;
}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}