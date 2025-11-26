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

	int size, metod;
	int k = 1;
	printf("¬ведите кол-во элементов массива: ");
	while (scanf("%d", &size) != 1 || size<1) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}
		double* mass = (double*)malloc(size * sizeof(double));

		for (int i = 0; i < size; i++) {
			mass[i] = getRand(-45, 45);

		}

		for (int i = 0; i < size; i++) {
			printf("%d элемент массива: %.lf \n", i+1, mass[i]);
		}

		printf("выберете метод сортировки: ");

		while (scanf("%d", &metod) != 1 || metod < 1 || metod > 5) {
			printf("Error, try again: ");
			scanf("%*[^\n]");
		}
		//1 Metod
		if (metod == 1) {
			int temp;
			for (int j = size; j > 1; j--)
				for (int i = 1; i < j; i++){
					 
					if (mass[i - 1] > mass[i]){
					
						temp = mass[i - 1];
						mass[i - 1] = mass[i];
						mass[i] = temp;
					}
				}
			for (int i = 0; i < size; i++) {
				printf("%d элемент массива: %.lf \n", i + 1, mass[i]);
			}
		}
		//2 Metod
		if (metod == 2) {
			int temp;
			int left = 0, right = size - 1;

			int flag = 1;

			while ((left < right) && flag > 0){
			
				flag = 0;
				for (int i = left; i < right; i++) {
					if (mass[i] < mass[i + 1]) {
						temp = mass[i];
						mass[i] = mass[i + 1];
						mass[i + 1] = temp;
						flag = 1;
					}
				}
				right--;
				for (int i = right; i > left; i--) {
					if (mass[i - 1] < mass[i]) {
						temp = mass[i];
						mass[i] = mass[i - 1];
						mass[i - 1] = temp;
						flag = 1;
					}
				}
				left++;
			}
			for (int i = 0; i < size; i++) {
				printf("%d элемент массива: %.lf \n", i + 1, mass[i]);
			}
		}
		//metod 3
		if (metod == 3) {
			for (int i = size - 1; i >= 0; i--) {
				int max = i;
				for (int j = i - 1; j >= 0; j--) {
					if (mass[j] > mass[max]) {
						max = j;
					}
				}
				int temp = mass[i];
				mass[i] = mass[max];
				mass[max] = temp;
			}
			for (int i = 0; i < size; i++) {
				printf("%d элемент массива: %.lf \n", i + 1, mass[i]);
			}
		}
		//metod 4
		if (metod == 4) {
			int temp;
			double k = 1.2473309;
			int step = size - 1;
			while (step > 1) {
				for (int i = 0; i + step < size; i++) {
					if (mass[i] > mass[i + step]) {
						temp = mass[i];
						mass[i] = mass[i + step];
						mass[i + step] = temp;
					};
				}
				step /= k;
			}
			int flag = 1;
			while (flag) {
				flag = 0;
				for (int i = 0; i < size - 1; i++) {
					if (mass[i] > mass[i + 1]) {
						temp = mass[i];
						mass[i] = mass[i + 1];
						mass[i + 1] = temp;
						flag = 1;
					}
				}
			}
			for (int i = 0; i < size; i++) {
				printf("%d элемент массива: %.lf \n", i + 1, mass[i]);
			}
		}
		//metod 5
		if (metod == 5) {
			int size2;
			printf("¬ведите кол-во элементов 2 массива: ");
			while (scanf("%d", &size2) != 1 || size2 < 1) {
				printf("is not chislo, try again: ");
				scanf("%*[^\n]");
			}

			double* mass2 = (double*)malloc(size2 * sizeof(double));

			for (int i = 0; i < size; i++) {
				mass2[i] = getRand(-45, 45);

			}
			int temp;
			for (int j = size; j > 1; j--)
				for (int i = 1; i < j; i++) {

					if (mass[i - 1] < mass[i]) {

						temp = mass[i - 1];
						mass[i - 1] = mass[i];
						mass[i] = temp;
					}
				}
			for (int j = size2; j > 1; j--)
				for (int i = 1; i < j; i++) {

					if (mass2[i - 1] > mass2[i]) {

						temp = mass2[i - 1];
						mass2[i - 1] = mass2[i];
						mass2[i] = temp;
					}
				}


			for (int i = 0; i < size2; i++) {
				printf("%d элемент массива: %.lf \n", i + 1, mass2[i]);
			}

			int size3 = size + size2;
			double* mass3 = (double*)malloc(size3 * sizeof(double));

			int i = size - 1;
			int j = 0;

			for (int l = size3 - 1; l >= 0; l--) {
				if (i >= 0) {
					if (j >= 0) {
						if (mass[i] <= mass2[j]) {
							mass3[l] = mass[i];
							i--;
						}
						else {
							mass3[l] = mass2[j];
							j++;
						}
					}
					else {
						mass3[l] = mass[i];
						i--;
					}
				}
				else {
					mass3[l] = mass2[j];
					j++;
				}
			}
			printf("отсортированный массив: \n");
			for (int i = 0; i < size3; i++) {
				printf("%d элемент массива: %.lf \n", i + 1, mass3[i]);
			}
		}
		
		
		return 0;
}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}