#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h> 
#include <math.h> 
#include <locale.h> 

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	double x;
	printf("¬ведите число x:");
	scanf("%lf", &x);
	double y;
	printf("¬ведите число y:");
	scanf("%lf", &y);
	double z;
	printf("¬ведите число z :");
	scanf("%lf", &z);
	double b = (y * y * y) / (x + (y * y * y) * (cos(z) * cos(z)));
	printf("„исло b:%.2f \n", b);

	system("pause");
}