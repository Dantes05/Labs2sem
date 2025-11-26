#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <stdio.h>
#include <locale.h>
#include <math.h>

void main()
{
	setlocale(LC_ALL, "rus");
	double x;
	unsigned int n;
	printf("Введите запас прочности \n");
	int value = scanf("%lf", &x);
	if (!value)
		puts("вы ввели что-то не то\n");
	else {
		if (x >= 500 && x <= 580) {
			printf("Нужная марка стали - Ст5\n");
		}
		else if (x >= 600 && x <= 720) {
			printf("Нужная марка стали - Ст6\n");
		}
		else if (x == 860) {
			printf("Нужная марка стали - 50 Г \n");
		}
		else {
			printf("нет подходящей марки стали\n");
		}
		system("pause");
	}
}