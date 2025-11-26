#define _CRT_SECURE_NO_WARNINGS
#define MAX_ROWS 20
#define MAX_COLUMNS 20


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
	while (scanf("%d", &row) != 1 || row < 1 || row>MAX_ROWS) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}
	printf("¬ведите кол-во столбцов массива: ");
	while (scanf("%d", &colum) != 1 || colum < 1 || colum > MAX_COLUMNS) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}
	int mass[MAX_ROWS][MAX_COLUMNS];
	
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

	for (int i = 0; i < row; i++) {
		for (int j = 0; j < colum; j++) {
			printf("%2d", mass[i][j]);
		}
		printf("\n");
	}
	int sum = 0;
	int prov = 0;
	for (int j = 1; j < colum; j = j + 2) {
		for (int i = 0; i < row; i++) {
			if (mass[i][j] > 0) {
				sum = sum + mass[i][j];
				prov++;
			}
		}
	}
	if (prov == 0) {
		printf("нет положительных");
	}
	else {
		printf("summa: %d", sum);
	}


	return 0;
}
