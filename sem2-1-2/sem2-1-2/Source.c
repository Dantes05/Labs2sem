#define _CRT_SECURE_NO_WARNINGS 
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#include<stdbool.h>
#include<Windows.h>
#define MAX_SVORA 20

char* gets(char* s);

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

int main(){
	srand(time(NULL));
	setlocale(LC_ALL, "rus");
	GetConsoleCP(1251);
	GetConsoleOutputCP(1251);

	struct Otch
	{
		char name[20];
		int chas;
	};

	struct Student
	{
		char name[20];
		int lect;
		int lab;
		char vid[20];
	};

	char mass[20][20];
	mass[0] = "zach";
	struct Student* studentsPtr = (struct Student*)calloc(MAX_SVORA, sizeof(struct Student));
	int count = 0;
	bool isWork = true;
	do
	{
		printf("Введите название %d-го предмета (Для выхода нажмите ENTER)", count + 1);
		if (strcmp(gets((studentsPtr + count)->name), "") != 0)
		{
			(studentsPtr + count)->lect = input_int("Введите количество лекционных часов");
			(studentsPtr + count)->lab = input_int("Введите количество lab часов");
			printf("Введите вид отчетности: ");
			scanf("%s", &(studentsPtr + count)->vid);
			while (getchar() != '\n');
			count++;
		}
		else
			isWork = false;
	} while (isWork);
	studentsPtr = (struct Student*)realloc(studentsPtr, count * sizeof(struct Student));
	
	puts("Расписание");

	printf("*********************************************************\n");
	printf("|   №   |   Название предмета   | Лекции | Лабы |  Вид  |\n");
	printf("*********************************************************\n");

	double zach = 0;
	double ekz = 0;
	double srzach = 0;
	double srekz = 0;
	int flag = 0;

	for (int i = 0; i < count; i++)
	{	
		if (strcmp((studentsPtr + i)->vid, mass[flag]) != 0) {
			mass[flag] = (studentsPtr + i)->vid;
		}
		if (strcmp((studentsPtr + i)->vid, "zach") == 0) {
			zach++;
			srzach = srzach + (studentsPtr + i)->lect + (studentsPtr + i)->lab;
		}
		if (strcmp((studentsPtr + i)->vid, "ekz") == 0) {
			ekz++;
			srekz = srekz + (studentsPtr + i)->lect + (studentsPtr + i)->lab;
		}
		printf("| %5d | %21s | %6d | %4d | %s | \n", i + 1, (studentsPtr + i)->name, (studentsPtr + i)->lect, (studentsPtr + i)->lab, (studentsPtr + i)->vid);
	}
	printf("*********************************************************\n");
	printf("Зачёты: %.f \n", zach);
	srzach = srzach / zach;
	srekz = srekz / ekz;
	printf("srzach = %1.f\n", srzach);
	printf("srekz = %1.f\n", srekz);

	int year, month, day;
	time_t now;
	time(&now);
	printf("Today is %s \n", ctime(&now));

	for (int i = 0; i < flag; i++) {
		printf("%s \n", mass[i]);
	}

	system("pause");
	free(studentsPtr);
}