#define _CRT_SECURE_NO_WARNINGS 


#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 


int main()
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	int row, colum;
	int k = 1;
	printf("¬ведите кол-во строк массива: ");
	while (scanf("%d", &row) != 1 || row < 1) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}
	printf("¬ведите кол-во столбцов массива: ");
	while (scanf("%d", &colum) != 1 || colum < 1) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}

	int** mass = (int**)malloc(row * sizeof(int*));

	for (int i = 0; i < row; i++) {
		mass[i] = (int**)malloc(colum * sizeof(int));
	}
	for (int i = 0; i < row; i++) {
		printf("введите %2d-ю строку \n", i + 1);
		for (int j = 0; j < colum; j++) {
			printf("mass[%2d,%2d]=", i + 1, j + 1);
			while (scanf("%d", &mass[i][j]) != 1) {
				while (getchar() != '\n');
				puts("ќшибка");
			}
		}
	}
	int** p = &mass;
	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			printf("%2d", *(*(mass + i) + j));
		}
		printf("\n");
	}
	int min;
	int sum = 1;


	for (int i = 0; i < row; i= i + 2) {
		min = INT_MAX;
		for (int j = 0; j < colum; j++) {
			if (*(*(mass + i) + j) < min) {
				min = *(*(mass + i) + j);
			}
		}
		sum = sum * min;
	}
	printf("произведение: %d ", sum);


	return 0;
}
