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

	double S, C, r;
	int n;

	printf("¬ведите радиус окружностиь, r=");
	scanf("%lf", &r);
	n = -6;
	float f;
	f = 2.349;
	C = 2 * M_PI* r;//рассчет длины окружности
	S = M_PI * r * r;//рассчет площади круга

	printf("–езультат:\n\n*********");//вывод алощади круга
	printf("n=%-5d### f=%+7.2f",n,f);//вывод длины окружности
	system("pause");
}
