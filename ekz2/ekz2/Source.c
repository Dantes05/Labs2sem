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
	printf("¬ведите кол-во строк массива массива: ");
	while (scanf("%d", &row) != 1) {
		printf("is not chislo, try again: ");
		while (getchar() != '\n');
	}
	printf("¬ведите кол-во столбцов массива массива: ");
	while (scanf("%d", &colum) != 1) {
		printf("is not chislo, try again: ");
		while (getchar() != '\n');
	}
	int** mass = (int**)malloc(row * sizeof(int*));

	for (int i = 0; i < row; i++) {
		mass[i] = (int**)malloc(colum * sizeof(int));
	}
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			mass[i][j] = getRand(-10, 10);
		}
	}

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			printf("%2d ", mass[i][j]);
		}
		printf("\n");
	}
	if (row < 2) {
		printf("одна строка");
	}
	else {
		int cikle, prov;
		prov = 1;
		cikle = 1;
		while (cikle < row) {
			if (mass[row-2][cikle] < 0) {
				prov = 0;
			}
			cikle++;
		}

		if (prov == 0) {
			printf("есть отрицательные элементы \n");
		}

		if (prov == 1) {
				int sum;
				for (int i = 0; i < colum; i++) {
					sum = 0;
					for (int j = 0; j < row; j++) {
						if (mass[j][i] > 0) {
							sum = sum + mass[i][j];
						}
					}
					for (int i = 0; i < row; i++) {
						mass[row - 2][i] = mass[row - 2][i] + sum;
					}
					printf(" sum %d \n", sum);
				}
		}
			printf("\n");
			for (int i = 0; i < row; i++) {
				for (int j = 0; j < colum; j++) {
					printf("%2d ", mass[i][j]);
				}
				printf("\n");
			}
		
	}
}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}