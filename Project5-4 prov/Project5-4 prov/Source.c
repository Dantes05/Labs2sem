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

	int size;
	printf("¬ведите количество машин ");

	while (scanf("%d", &size) != 1 || size <= 0) {
		printf("is not chislo, try again: ");
		
		while (getchar() != '\n');
	}


		double* mass = (double*)malloc(size * sizeof(double));

		for (int i = 0; i < size; i++) {
			mass[i] = getRand(0, 100);

		}

		printf("range\n");

		for (int i = 0; i < size; i++) {
			printf("%d: %.lf км\n", i + 1, mass[i]);
		}

		double* mass1 = (double*)malloc(size * sizeof(double));

		for (int i = 0; i < size; i++) {
			mass1[i] = getRand(0, 100);

		}

		printf("hours\n");

		for (int i = 0; i < size; i++) {
			printf("%d: %.lf ч\n", i + 1, mass1[i]);
		}

		double faster, n, speed;
		n = 0;
		speed = 0;
		faster = mass[0] / mass1[0];

		for (int i = 0; i < size; i++) {
			if (mass[i] / mass1[i] > faster) {
				faster = mass[i] / mass1[i];
				n = i;
			}
		}

		printf("наибольша€ средн€€ скорость у %.lf автомобил€: %.2lf км/час\n", n + 1, faster);

		for (int i = 0; i < size; i++) {
			printf("средн€€ скорость %d автомобил€: %.2lf\n", i + 1, mass[i]/mass1[i]);
		}

		return 0;
	}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}