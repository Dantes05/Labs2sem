#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <stdio.h>
#include <locale.h>
#include <Windows.h>
#include <math.h>

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "rus");
	float dL, npr, L, r, p, n, F, P, z;
	//¬водим переменные
	printf("¬ведите длина L = ");
	scanf("%f", &L);
	printf("¬ведите радиус r = ");
	scanf("%f", &r);
	printf("¬ведите плотность p = ");
	scanf("%f", &p);
	printf("¬ведите число оборотов n = ");
	scanf("%f", &n);
	printf("¬ведите силу F = ");
	scanf("%f", &F);
	printf("¬ведите длину z = ");
	scanf("%f", &z);
	dL = (((M_PI * n) / 30) * ((M_PI * n) / 30) * p * L * L * (3 * r - L)) / (6 * 2 * 100);
	npr = (30 / M_PI) * sqrt((6 * 2 * 100 * dL) / ((L * L)*(3 * r - L) * p));
	P = F * (((M_PI * n) / 30) * ((M_PI * n) / 30)) * ((r * r - z * z) / 2);
	printf("предельна€ частота Npr = %.5f \n", npr );
	printf("мощность P = %.5f \n", P );
	system("pause");
}