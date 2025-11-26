#define _CRT_SECURE_NO_WARNINGS 

#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 

int main()
{
	setlocale(LC_ALL, "rus");

	int size1, size2, pol, mensh, malev, size3;
	pol = 0;

	printf("¬ведите размер массива 1: ");
	int zapr1 = scanf("%d", &size1);
	if (!zapr1)
		puts("Ѕыли введены буквы ");
	else
	{

		int* mass1 = (int*)malloc(size1 * sizeof(int));

		for (int i = 0; i < size1; i++) {
			printf("¬ведите %d элемент массива: ", i);
			scanf("%d", &mass1[i]);

		}
		printf("¬ведите размер массива 2: ");
		int zapr2 = scanf("%d", &size2);
		if (!zapr2)
			puts("Ѕыли введены буквы ");
		else
		{
			int* mass2 = (int*)malloc(size2 * sizeof(int));

			for (int i = 0; i < size2; i++) {
				printf("¬ведите %d элемент массива: ", i);
				scanf("%d", &mass2[i]);

			}
			for (int i = 0; i < size2; i++) {

			}
			for (int i = 0; i < size1; i++) {
				if (mass1[i] >= 0) {
					pol++;
				}
			}
			mensh = mass2[0];
			malev = 0;

			for (int i = 0; i < size2; i++) {
				if (mass2[i] < mensh) {
					mensh = mass2[i];
					malev = i;
				}
			}
			int in = 0;
			size3 = pol + ((size2 / 2) - malev);
			int* mass3 = (int*)malloc(size3 * sizeof(int));
			for (int i = 0; i < size1; i++) {
				if (mass1[i] > 0) {
					mass3[in] = mass1[i];
					in++;
				}
			}
			for (int i = malev; i < size2 / 2; i++) {
				mass3[in] = mass2[i];
				in++;
			}
			for (int i = 0; i < size3; i++) {
				printf("%d: %.d\n", i, mass3[i]);
			}

			return 0;
		}
	}
}