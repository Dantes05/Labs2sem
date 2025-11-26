#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <Windows.h>
#define DOLLAR_RATE 3.5

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "rus");


	char name[10];
	double rubles;

	printf("Как вас зовут? ");
	scanf("%10s", &name);
	printf("Сколько у вас денег? ");
	scanf("%lf", &rubles);

	double dollars = rubles / DOLLAR_RATE;
	printf("Уважаемый %s, за ваши %.2f p вы можете купить %.2f $ \n", name, rubles, dollars);
	system("pause");
}