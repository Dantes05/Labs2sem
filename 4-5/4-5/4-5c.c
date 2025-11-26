#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>
#include <conio.h>

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	double dengi, year;
	int n;
	printf("¬ведите год ");
	int zapr2 = scanf("%lf", &year);
	if (!zapr2 || year < 1626)
		puts("неверные данные ");
	else
	{	
		printf("¬ведите сумму ");
		int zapr1 = scanf("%lf", &dengi);
		if (!zapr1 || dengi < 0)
			puts("неверные данные ");
		else {
			n = year - 1626;
			for (int i = n; i != 0; i = i - 1)
			{
				dengi = dengi * 1.04;
			}
		}
		printf("d = %.f \n", dengi);
	}
	system("pause");
}