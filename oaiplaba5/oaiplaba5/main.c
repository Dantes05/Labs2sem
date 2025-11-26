#include "main.h"

void main()
{
	setlocale(LC_ALL, "Russian");
	struct sportiks* country = NULL;
	int flag = 1;
	int d;
	while (flag)
	{
		system("cls");
		puts(" 1 . чтение из файла информации в массив структур,");
		puts("-вывод информации в виде таблицы,");
		puts("-поиск, обработка и запись информации в другой текстовый файл в соответствии с заданием из пункта");
		puts("2. запись информации в бинарный файл,");
		puts("3. выполнять поиск в бинарном файле в  соответствии с запросами в пункте б) ");
		puts("4.вставка записи в бинарный файл по номеру,");
		puts("5.добавление  записи в конец бинарного файла,");
		puts("6.удаление записи с указанным номером,");
		puts("7.Выход");
		int d = proverka_int("Введите пункт меню ");
		switch (d)
		{
		case 1:
		{
			struct sportiks* country = output();
			processing(&country);
			free(country);
			break;
		}
		case 2:
		{
			struct sportiks* helper = output();
			file_save_for_bin(helper, count("data.txt", "r"), "binarniy.bin", "w+b");
			free(helper);
			break;
		}
		case 3:
		{
			printf("Количество призёров соревнований : %1.lf", processing_for_bin("binarniy.bin", "rb", 2));
			break;
		}
		case 4:
		{
			Replace("binarniy.bin", "r+b", proverka_int("Введите позицию"));
			break;
		}
		case 5:
		{
			EndOfFile1("binarniy.bin", "ab");
			break;
		}
		case 6:
		{
			dalate("binarniy.bin", "r+b", proverka_int("Введите позицию"));
			break;
		}
		case 7:
		{
			remove("binarniy.bin");
			remove("textovi.txt");
			flag = 0;
			break;
		}
		}
		_getch();
	}

}
