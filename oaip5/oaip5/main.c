#include "main.h"

void main()
{
	setlocale(LC_ALL, "Russian");
	struct course* students = NULL;
	struct course* buf = NULL;
	int flag = 1;
	int d;
	int studi = 0;
	while (flag)
	{
		system("cls");
		puts("1. Ввод информации о студенте:");
		puts("2. Записавшиеся на курс студенты");
		puts("3. Сохранение инормации о несовершеннолетних студентах (children.txt)");
		puts("4. Чтение информации из файла text.txt");
		puts("5. Определить средний балл студентов старше 20 лет");
		puts("6. Определить средний балл студентов буква которых начинается на I");
		puts("7. Вывод списка двоечников в алфовитном порядке");
		puts("8. Выход");
		int d = proverka_int("Введите пункт меню ");
		switch (d)
		{
		case 1:
		{
			if (studi == 0)
			{
				students = (struct course*)malloc(sizeof(struct course));
			}
			else
			{
				students = (struct course*)realloc(students, sizeof(struct course) * (studi + 1));
			}

			Input(students + studi);
			Save(students + studi, "text.txt");
			studi++;
			break;
		}
		case 2:
		{
			if (studi > 0)
				Show(students, studi);
			else
				puts("Пока никто не записался");
			break;
		}
		case 3:
		{
			children(students, studi);
			break;
		}
		case 4:
		{
			reading(studi);
			break;
		}
		case 5:
		{
			double sred = GetAvarage(students, studi, twentyyears);
			printf("%lf", sred);
			break;
		}
		case 6:
		{
			double imia = GetAvarage(students, studi, start_with_I);
			printf("%lf", imia);
			break;
		}
		case 7:
		{
			search(students, studi);
			break;
		}
		case 8:
		{
			flag = 0;
			break;
		}
		}
		_getch();
	}

}