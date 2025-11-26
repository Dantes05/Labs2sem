#define _CRT_SECURE_NO_WARNINGS 

#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include <malloc.h>


int getRand(int, int);

int main()
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	int size, mensh, malev, size2;

		printf("Введите размер массива: ");

		int zapr2;

		while (zapr2 = scanf("%d", &size) != 1) {

			scanf("%*[^\n]");
			printf("try again\n");
			
		}
			int* mass2 = (int*)malloc(size * sizeof(int));

			for (int i = 0; i < size; i++) {

				mass2[i] = getRand(-100, 100);

			}

			for (int i = 0; i < size; i++) {
				printf("%d: %.d\n", i + 1, mass2[i]);
			}
			mensh = mass2[0];
			malev = 0;

			for (int i = 0; i < size; i++) {
				if (mass2[i] < 0) {
					mensh = mass2[i];
					malev = i;
					break;
				}
			}
			size2 = size - malev;
			int* mass = (int*)malloc(size2 * sizeof(int));

			for (int i = malev,k = 0; i < size; i++, k++) {
				mass[k] = mass2[i];
			}

			int in, n;

			for (int i = size2 - 1; i >= 0; i--)
			{
				n = 1;
				for (int j = 0; j < i; j++)
				{
					if (mass[j] > mass[j + 1])
					{
						in = mass[j];
						mass[j] = mass[j + 1];
						mass[j + 1] = in;
						n = 0;
					}
				}
				if (n == 1)
					break;
			}
			int* mass1 = (int*)malloc(size2 * sizeof(int));
			for (int i = 0; i < size; i++) {
				mass1[i] = mass[size2 - i -1];
			}
			if (mensh > 0) {
				printf("отрицательных чисел нет");
			}
			else {
				printf("отсортированный массив:\n");

				int* mass3 = (int*)malloc(size * sizeof(int));

				for (int i = 0; i < malev; i++) {
					mass3[i] = mass2[i];
				}

				for (int i = malev; i < size; i++) {
					mass3[i] = mass1[i - malev];
				}

				for (int i = 0; i < size; i++) {
					printf("%d: %.d\n", i + 1, mass3[i]);
				}
			}
			return 0;
		}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}