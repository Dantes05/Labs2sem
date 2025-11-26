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
	double mensh, malev, k;

	printf("¬ведите размер массива: ");
	int zapr1 = scanf("%d", &size1);
	if (!zapr1 || size1 < 1)
		puts("чет не так");
	else
	{

		double* mass = (double*)malloc(size1 * sizeof(double));
		k = 0;
		while (k !=1 ) {
			printf("¬ведите %d элемент массива ", i + 1);
			scanf("%lf", &mass[i]);
			if

		}

		mensh = mass[0];
		malev = 0;

		for (int i = 0; i < size1; i++) {
			printf("%d: %.lf\n", i + 1, mass[i]);
		}
		
		for (int i = 0; i < size1; i++) {
			if (mass[i] < mensh) {
				mensh = mass[i];
				malev = i;
			}
		}
		printf("mensh %.lf\n",mensh);
		printf("malev %.lf\n", malev);
		return 0;
		}
}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}