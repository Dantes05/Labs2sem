#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <stdio.h>
#include <locale.h>
#include <math.h>

void main()
{
	setlocale(LC_ALL, "rus");
	int x;
	printf("¬ведите номер ме€ца \n");
	int value = scanf("%d", &x);
	if (!value) {
		puts("вы ввели что-то не то\n");
	}
	else {
		if (x >= 1 && x <= 12)
		{
			switch (x)
			{
			case 1: puts("januery");
				break;
			case 2: puts("february");
				break;
			case 3: puts("marth");
				break;
			case 4: puts("april");
				break;
			case 5: puts("may");
				break;
			case 6: puts("juny");
				break;
			case 7: puts("july");
				break;
			case 8: puts("august");
				break;
			case 9: puts("september");
				break;
			case 10: puts("october");
				break;
			case 11: puts("november");
				break;
			case 12: puts("december");
				break;
			}
		}
		else {
			printf("out of range");
		}
	}
}