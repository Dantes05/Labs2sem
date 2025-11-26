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

	int size1;
	printf("Введите размер массива: ");
	while (scanf("%d", &size1) != 1) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}

		int* mass = (int*)malloc(size1 * sizeof(int));

		for (int i = 0; i < size1; i++) {
			mass[i] = getRand(-100, 100);

		}

		for (int i = 0; i < size1; i++) {
			printf("%d: %.d\n", i + 1, mass[i]);
		}

		int k, n, mine = mass[0], maxe = mass[0];
		k = 0;
		n = 0;

		for (int i = 0; i < size1; i++) {
			if (mass[i] < mine) {
				mine = mass[i];
				k = i;
			}
		}

		for (int i = 0; i < size1; i++) {
			if (mass[i] > maxe) {
				maxe = mass[i];
				n = i;
			}
		}

		int pro;
		pro = 1; 

		if ((n - k) == 1 || (k - n) == 1) {
			puts("нет чисел в промежутке");
		}
		
		else {
			if (n > k) {

				for (int i = k + 1; i < n; i++) {
					pro = pro * mass[i];
				}
				printf("произведение: %d", pro);
			}
			if (k > n) {

				for (int i = n + 1; i < k; i++) {
					pro = pro * mass[i];
				}
				printf("произведение: %d", pro);
			}
		}
		return 0;
	}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}