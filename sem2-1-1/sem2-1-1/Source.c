#define _CRT_SECURE_NO_WARNINGS 
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#define MAX_SVORA 20

int input_int(char query[20])

{
	int number;
	int isNotOk = 1;
	while (isNotOk)

	{
		printf("%s ", query);
		if (scanf_s("%d", &number) == 0)
		{
			while (getchar() != '\n');
			puts("Ошибка - повторите ввод");
		}
		else
			isNotOk = 0;
	}

	return number;

}

double input_double(char query[20])

{
	double number1;
	int isNotOk = 1;
	while (isNotOk)

	{
		printf("%s ", query);
		if (scanf_s("%lf", &number1) == 0)
		{
			while (getchar() != '\n');
			puts("Ошибка - повторите ввод");
		}
		else
			isNotOk = 0;
	}

	return number1;

}

int main()
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	struct avto
	{
		int year;
		char marka[20];
		int probeg;
		int nomer;
		double prise;
	};

	int size;
	printf("введите кол-во машин\n");
	scanf("%d", &size);

	struct avto svora[10];
	for (int i = 0; i < size; i++) {
			svora[i].nomer = input_int("Какой номер?");;
			printf("введите марку ");
			scanf("%s", svora[i].marka);
			svora[i].probeg = input_int("Пробег?");;
			svora[i].prise = input_double("Цена машины?");;
			svora[i].year = input_int("Год выпуска?");;
		}
	puts("Автомобили");
	printf("*****************************************************\n");
	printf("|   Num   |   Марка   | Пробег | Цена | Год выпуска |\n");
	printf("*****************************************************\n");

	for (int i = 0; i < size; i++) {
		printf("|%-9.d|%-11s|%-8d|%-6.lf|%-13d|\n", svora[i].nomer, svora[i].marka, svora[i].probeg, svora[i].prise, svora[i].year);
		printf("*****************************************************\n");
	}

	char marka2[20];
	int max_prise = 0;

	printf("введите интерисующую вас марку \n");
	scanf("%s", marka2);

	time_t now;
	time(&now);
	int year;
	struct tm* local = localtime(&now);

	year = local->tm_year + 1900;
	for (int i = 0; i < size; i++) {
		if (strcmp (svora[i].marka, marka2) == 0) {
			if (year - svora[i].year >= 10 && svora[i].prise > max_prise) {
				max_prise = svora[i].prise;
			}
		}
	}

	if (max_prise == 0) {
		printf("нет подходящей машины\n");
	}
	else {
		printf("max prise = %d\n", max_prise);
	}

	double priseisk;

	priseisk = input_double("Введите цену ");;


	struct avto temp;
	for (int j = size; j > 1; j--)
		for (int i = 1; i < j; i++) {

			if (svora[i - 1].probeg > svora[i].probeg) {

				temp = svora[i - 1];
				svora[i - 1] = svora[i];
				svora[i] = temp;
			}
		}
	for (int i = 0; i < size; i++) {
		if (svora[i].prise < priseisk) {
			printf("|%-9.d|%-11s|%-8d|%-6.lf|%-13d|\n", svora[i].nomer, svora[i].marka, svora[i].probeg, svora[i].prise, svora[i].year);
		}
	}
}