#define _CRT_SECURE_NO_WARNINGS 
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#define MAX_SVORA 20

typedef struct
{
	char name[20];

	int code;

	int salary;
}position;

typedef struct
{
	char lastname[20];

	int code;

	int stag;
}rab;

int main()
{
	srand(time(NULL));
	setlocale(LC_ALL, "rus");

	position positions[] = {
		"директор", 100, 1000000,
		"бухгалтер", 120, 200,
		"менеджер", 35, 560,
		"Подхалим", 40, 150,
	};

	rab rabs[] = {
		"Дорога", 40, 2,
		"Баборико", 100, 50,
		"Солевик", 40, 3,
		"Авакян", 120, 15,
		"Бабына", 35, 10,
		"Дубров", 35, 14,
	};
	rab temp;

	int positionCount = sizeof(positions) / sizeof(position);
	printf(" %d\n", positionCount);
	int rabCount = sizeof(rabs) / sizeof(rab);
	printf(" %d\n", rabCount);

	printf("_________________________________________________________\n");
	printf("| N |  Сотрудник  |  Должность  |  Стаж  |  Зарплата  |\n");
	printf("_________________________________________________________\n");
	char position[20];
	for (int i = 0; i < rabCount; i++) {
		int positionNumber;
		for (int j = 0; j < positionCount; j++)
			if (rabs[i].code == positions[j].code) {
				positionNumber = j;
				break;
			}
		int zp;
		zp = positions[positionNumber].salary + (positions[positionNumber].salary * rabs[i].stag * 0.03);
		printf("|%2d | %-11s | %-11s | %6d | %10d |\n", i+1, rabs[i].lastname, positions[positionNumber].name, rabs[i].stag, zp);
	}
	for (int i = 0; i < positionCount; i++)
	{
		double sum = 0;
		int count = 0;
		int positionNumber;

		for (int j = 0; j < rabCount; j++)
		{
			if (positions[i].code == rabs[j].code)
			{
				double salary = positions[i].salary + (0.03 * positions[i].salary) * rabs[j].stag;
				sum += salary;
				count++;
			}
		}
		double sr_salary = sum / count;

		printf("Средняя зарплата %sa равнa  %.2lf\n", positions[i].name, sr_salary);
	}
	int stagisk;
	int isNotOk = 1;

	while (isNotOk)
	{
		printf("input stag: ");
		if (scanf_s("%d", &stagisk) == 0)
		{
			while (getchar() != '\n');
			puts("Error, try again");
		}
		else
			isNotOk = 0;
	}


	for (int i = 0; i < rabCount - 1; i++)
		for (int k = 0; k < rabCount - 1; k++)
		{
			if (rabs[k].stag > rabs[k + 1].stag)
			{
				temp = rabs[k];
				rabs[k] = rabs[k + 1];
				rabs[k + 1] = temp;
			}
		}

	int k = 0;

	for (int i = 0; i < rabCount; i++)
	{
		if (rabs[i].stag > stagisk)
		{
			k++;
			printf("%d) %s\n", k, rabs[i].lastname, rabs[i].stag);
		}
	}
	if (k == 0)
	{
		puts("Нет сотрудников со стажем  выше указанного\n ");
	}
	printf("\n");
	printf("Не уволили: \n");

	int  newRabCount = rabCount;

	for (int i = 0; i < rabCount; i++)
	{
		if (rabs[i].stag == 3)
		{
			for (int k = i; k < rabCount - 1; k++)
			{
				rabs[k] = rabs[k + 1];
			}
			newRabCount--;
		}
	}

	for (int i = 0; i < newRabCount; i++)
	{
		printf("%d)%s\n", i + 1, rabs[i].lastname);
	}
	}