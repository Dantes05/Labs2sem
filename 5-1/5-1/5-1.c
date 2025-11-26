#define _CRT_SECURE_NO_WARNINGS 

#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 

int main()
{
	setlocale(LC_ALL, "rus");

	int size1, prov;
	prov = 0;
	printf("Введите размер массива: ");
	while (scanf("%d", &size1) != 1) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}

		double* mass = (double*)malloc(size1 * sizeof(double));

		for (int i = 0; i < size1; i++) {
			printf("Введите %d элемент массива\n", i + 1);
			while (scanf("%lf", &mass[i]) != 1) {
				printf("is not chislo, try again: ");
				scanf("%*[^\n]");
			}

		}

		for (int i = 0; i < size1; i++) {
			printf("%d: %.lf\n", i + 1, mass[i]);
		}

		int a, b, k;
		double sum = 0;
		printf("Введите a: ");
		while (scanf("%d", &a) != 1) {
			printf("is not chislo, try again: ");
			scanf("%*[^\n]");
		}

			printf("Введите b: ");
			while (scanf("%d", &b) != 1) {
				printf("is not chislo, try again: ");
				scanf("%*[^\n]");
			}

			k = 0;
			
			for (int i = 0; i < size1; i++) {
				if (mass[i] >= a && mass[i] <= b) {
					k++;
				}
			}

				for (int i = 2; i < size1; i = i + 3) {
					sum = sum + mass[i];
				}

				printf("Кол-во элементов в промежутке: %d\n", k);
				printf("Сумма элементов, стоящих на местах, кратных 3: %.lf\n", sum);
				return 0;
			}