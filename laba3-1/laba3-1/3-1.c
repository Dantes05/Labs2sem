#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <stdio.h>
#include <locale.h>
#include <math.h>

void main()
{
	setlocale(LC_ALL, "rus");
	double x, y;
	unsigned int n;
	printf("Введите х \n");
	int value = scanf("%lf", &x);
	if (!value)
		puts("вы ввели что-то не то");
	else {
		if (x >= -5 && x != 0) {
			y = 1 / x;
			printf(" рассчет произведен по формуле 1\n y = %.2f \n", y);
		}
		else if (x <= -10) {
			y = x * x;
			printf(" рассчет произведен по формуле 2\n y = %.2f \n", y);
		}
		else {
			y = sqrt(abs(x + 1));
			printf(" рассчет произведен по формуле 3\n y = %.2f \n", y);
		}
		system("pause");
	}
}
	