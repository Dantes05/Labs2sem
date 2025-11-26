#include "main.h"

void main()
{
	setlocale(LC_ALL, "Rus");
	
	struct pig* piggs = NULL;
	struct pig* buf = NULL;
	int flag = 1;
	int d;
	int piggi = 0;
	while (flag)
	{
		system("cls");
		puts("1. Ввод информации о свинье:");
		puts("2. Вывод свинов в порядке убывания возраста");
		puts("3. Сохранение инормации о свиньях в текстовом файле");
		puts("4. Чтение информации из файла");
		puts("5. Определить общий вес борововчинок");
		puts("6. Определить общий вес свиней, имя которых заканчивается на хряк");
		puts("7. Выход");
		int d = input_int("Введите пункт меню ");
		switch (d)
		{
		case 1:
		{
			if (piggi == 0)
			{
				piggs = (struct pig*)malloc(sizeof(struct pig));
			}
			else
			{
				piggs = (struct pig*)realloc(piggs, sizeof(struct pig) * (piggi + 1));
			}

			InputPig(piggs + piggi);
			SavePig(piggs + piggi, "text.txt");
			piggi++;
			break;
		}
		case 2:
		{
			if (piggi > 0) {
				BubbleSort(piggs, piggi);
				Show(piggs, piggi);
			}
			else
				puts("Пока свинюк нету");
			break;
		}
		case 3:
		{
			pigtxt(piggs, piggi);
			break;
		}
		case 4:
		{
			ReadPig(piggi);
			break;
		}
		case 5:
		{
			int totalweight = GetTotalWeight(piggs, piggi, minipigs);
			printf("%d", totalweight);
			break;
		}
		case 6:
		{
			int imia = GetTotalWeight(piggs, piggi, endhrak);
			printf("%d", imia);
			break;
		}
		
		case 7:
		{
			flag = 0;
			break;
		}
		}
		_getch();
	}

}