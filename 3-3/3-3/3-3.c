#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <stdio.h>
#include <locale.h>
#include <math.h>

void main()
{
	setlocale(LC_ALL, "rus");
	double x, y, r, l;
	unsigned int n;
	printf("¬ведите х \n");
	int value = scanf("%lf", &x);
	if (!value)
		puts("вы ввели что-то не то");
	else {
		printf("¬ведите y \n");
		int value = scanf("%lf", &y);
		if (!value)
			puts("вы ввели что-то не то");
		else {
			printf("¬ведите радиус \n");
			int value = scanf("%lf", &r);
			if (!value)
				puts("вы ввели что-то не то");
			else {
				l = sqrt(x * x + y * y);
				if (l == r) {
					printf("точка лежит на окружности\n");
				}
				else {
					printf("точка не лежит на окружности\n");
				}
				system("pause");
			}
		}
	}
}