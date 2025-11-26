#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <Windows.h>
#include <math.h>

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "rus");
	int x, sotki, desiatki, edinici, result;
	printf("Сколько вам лет? \n ");
	scanf("%d", &x);
	sotki = x / 100;
	desiatki = x / 10 % 10;
	edinici = x % 10;
	result = sotki + desiatki + edinici;
	printf("сумма цифр числа = %d \n ", result );
	system("pause");
}