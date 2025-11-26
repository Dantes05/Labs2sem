#define _CRT_SECURE_NO_WARNINGS 

#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 

int main()
{
	setlocale(LC_ALL, "rus");

	int size1;
	printf("¬ведите размер массива: ");
	scanf("%d", &size1);

	double* mass = (double*)malloc(size1 * sizeof(double));

	for (int i = 0; i < size1; i++) {
		printf("¬ведите %d элемент массива: ", i);
		scanf("%lf", &mass[i]);
	}

	for (int i = 0; i < size1; i++) {
		printf("%d: %.lf\n", i, mass[i]);
	}

	int a, b, k;
	double sum = 0;

	printf("¬ведите a: ");
	scanf("%d", &a);

	printf("¬ведите b: ");
	scanf("%d", &b);

	k = b - a + 1;

	for (int i = 1; i < size1; i = i + 1) {
		if (mass[i] >= 0) {
			mass2[i];
		}
	}

	
	return 0;
}