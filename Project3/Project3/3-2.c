#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <stdio.h>
#include <locale.h>
#include <math.h>

void main()
{
	setlocale(LC_ALL, "rus");
	int x, edinici, desiatki, sotki, r;
	unsigned int n;
	printf("—колько вам лет? \n");
	int value = scanf("%d", &x);
	if (!value)
		puts("вы ввели что-то не то");
	else {
		edinici = x % 10;
		if (x > 4 && x < 21) {
			printf("мне %d лет\n", x);
		}
		else if (edinici == 1) {
			printf("мне %d год\n", x);
		}
		else if (edinici > 1 && edinici < 5) {
			printf("мне %d года\n", x);
		}
		else {
			printf("мне %d лет\n", x);
		}
		system("pause");
	}
}