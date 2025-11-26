#define _CRT_SECURE_NO_WARNINGS 

#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 



int main()
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	int size1, size2, pol, mensh, malev, size3, prov;
	pol = 0;
	prov = 0;

	printf("¬ведите размер массива 1: ");
	while (scanf("%d", &size1) != 1) {
		printf("is not chislo, try again: ");
		scanf("%*[^\n]");
	}

		int* mass1 = (int*)malloc(size1 * sizeof(int));

		for (int i = 0; i < size1; i++) {
			printf("%d элемент массива: ", i + 1);
			while (scanf("%d", &mass1[i]) != 1) {
				printf("is not chislo, try again: ");
				scanf("%*[^\n]");
			}

		}

		for (int i = 0; i < size1; i++) {
			printf("%d: %.d\n", i+1, mass1[i]);
		}


			printf("¬ведите размер массива 2: ");
			int zapr2 = scanf("%d", &size2);
			if (!zapr2 || size2 < 1)
				puts("чет не так ");
			else
			{
				int* mass2 = (int*)malloc(size2 * sizeof(int));

				for (int i = 0; i < size2; i++) {
					int zapr1 = scanf("%d", &mass2[i]);
					if (!zapr1) {
						puts("чет не так ");
						prov = 1;
						break;
					}


				}

				if (prov == 1) {
					puts("...");
				}

				else {

					for (int i = 0; i < size2; i++) {
						printf("%d: %.d\n", i + 1, mass2[i]);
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

					size3 = pol + (size2 - malev - 1);


					int* mass3 = (int*)malloc(size3 * sizeof(int));

					for (int i = 0; i < size1; i++) {

						if (mass1[i] > 0) {
							mass3[in] = mass1[i];
							in++;
						}
					}

					for (int i = malev + 1; i < size2; i++) {
						mass3[in] = mass2[i];
						in++;
					}
					printf("result:\n");
					for (int i = 0; i < size3; i++) {
						printf("%d: %.d\n", i + 1, mass3[i]);
					}
				}
				return 0;
			}
		}	
