#define _CRT_SECURE_NO_WARNINGS 

#include <time.h>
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
	
	char answer[256];
	int size;
	int k = 1;
	printf("chislo");
	while (scanf("%d", &size) != 1 || size < 1) {
		printf("eror, try again: ");
		fgets(answer, sizeof(answer), stdin);
		
	}
	double* mass = (double*)malloc(size * sizeof(double));

	for (int i = 0; i < size; i++) {
		mass[i] = getRand(-45, 45);

	}

	for (int i = 0; i < size; i++) {
		printf("%d элемент массива: %.lf \n", i + 1, mass[i]);
	}



	return 0;
}
int getRand(int min, int max) {
	return min + rand() % (max - min + 1);
}