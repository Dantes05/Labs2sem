#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h> 
#include <locale.h> 
#include <math.h> 
#define pi 3.14159 

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	double K1C;
	printf("Введите число K1C:");
	scanf("%lf", &K1C);
	double l;
	printf("Введите число l:");
	scanf("%lf", &l);
	double H;
	printf("Введите число H:");
	scanf("%lf", &H);
	double a;
	printf("Введите число a:");
	scanf("%lf", &a);
	double f0 = (pi / 2) * (1 - (a * a - l * l) / (4 * a * a) - ((3 * (a * a - l * l) * (a * a - l * l)) / (64 * a * a * a * a)));
	double f1K = (1 / f0) * (1 + 0.12 * (1 - l / a) * sqrt((2 * H / (pi * l)) * tan((pi * l) / (2 * H))));
	printf("Поправочная функция:%f \n", f1K);
	double sigma = K1C / (sqrt(l * pi) * f1K);
	printf("Критическое напряжение:%f \n", sigma);
	system("pause");
}