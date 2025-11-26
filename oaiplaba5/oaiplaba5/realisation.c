#include "main.h"

void quickSort(struct sportiks cont[], int left, int right) {
	int i = left, j = right;
	struct sportiks tmp;
	int pivot = cont[(left + right) / 2].res;

	while (i <= j) {
		while (cont[i].res < pivot)
			i++;
		while (cont[j].res > pivot)
			j--;
		if (i <= j) {
			tmp = cont[i];
			cont[i] = cont[j];
			cont[j] = tmp;
			i++;
			j--;
		}
	}

	if (i < right)
		quickSort(cont, i, right);
	if (left < j)
		quickSort(cont, left, j);
}


long int proverka_int(char query[30])
{
	long int number;
	int flag = 1;
	while (flag)
	{
		printf("%s", query);
		if (scanf_s("%d", &number) == 0 || number < 1)
		{
			puts("Произошла ошибка ");
			while (getchar() != '\n');
		}
		else
		{
			flag = 0;
		}
	}
	return number;
}

struct sportiks* output()
{
	FILE* fptr;
	struct sportiks* country = NULL;
	if ((fptr = fopen("data.txt", "r")) == NULL)
	{
		perror("Файл не может быть открыт");
		exit(0);
	}
	else
	{
		char word[4][20];
		char* name = (char*)malloc(sizeof(struct sportiks) + 1);
		int count = 0;
		while (!feof(fptr))
		{
			if (fgets(name, gog, fptr) != NULL)
			{
				count++;
				name[strlen(name) - 1] = '\0';
				country = (struct sportiks*)realloc(country, count * sizeof(struct sportiks));
				char* wrd = strtok(name, ";");
				for (int i = 0; i < 4; i++)
				{
					strcpy(word[i], wrd);
					wrd = strtok('\0', ";");
				}
				strcpy(country[count - 1].name, word[0]);
				country[count - 1].year = atoi(word[1]);
				country[count - 1].res = atoi(word[2]);
				country[count - 1].mesto = atoi(word[3]);
			}
		}
		fclose(fptr);
	}

	return country;
}

void processing(struct sportiks* cont[])
{
	struct sportiks* process = NULL;
	
	int count = 0;
	for (size_t i = 0; i < 4; i++)
	{
		if (1998 < (*cont + i)->year)
		{
			count++;
			process = (struct sportiks*)realloc(process, count * sizeof(struct sportiks));
			strcpy(process[count - 1].name, (*cont + i)->name);
			process[count - 1].year = (*cont + i)->year;
			process[count - 1].res = (*cont + i)->res;
			process[count - 1].mesto = (*cont + i)->mesto;
		}
	}
	if (count > 1) {
		quickSort(process, 0, count - 1);
	}
	outputrabi(process, count);
	filesave(process, count, "textovi.txt", "w+t");

}

void outputrabi(struct sportiks* rabi, int c)
{
	printf("*****************************************************************\n");
	printf("| №|   Name      |  Year    |  Results   |  Mesto   |\n");
	printf("******************************************************************\n");
	for (int i = 0; i < c; i++)
	{
		printf("|  %d |%15s| %7d      |%7d      | %7d    | \n", i + 1, (rabi + i)->name, (rabi + i)->year, (rabi + i)->res, (rabi + i)->mesto);
	}
	printf("*********************************************************************************\n");
}

void filesave(struct sportiks* con, int count, char* filename, char* mode)
{
	FILE* fptr = fopen(filename, mode);
	if (fptr == NULL) {
		perror("Ошибка при открытии файла");
		return;
	}
	for (size_t i = 0; i < count; i++)
	{
		fprintf(fptr, "%s;%d;%d;%d;\n", (con + i)->name, (con + i)->year, (con + i)->res, (con + i)->mesto);
	}
	fclose(fptr);
}

int count(char* filename, char* mode)
{
	FILE* file;
	long numStructs = 0;
	if ((file = fopen(filename, mode)) == NULL)
	{
		perror("Файл не может быть открыт");
		exit(0);
	}
	else
	{
		int count = 0;
		char buffer[256];
		while (fgets(buffer, sizeof(buffer), file) != NULL) {
			count++;
		}

		fclose(file);
		return count;
	}
}

double processing_for_bin(char* filename, char* mode)
{
	FILE* file;
	
	int count_2 = 1;
	if ((file = fopen(filename, mode)) == NULL)
	{
		perror("Файл не может быть открыт");
		return 0;
	}
	else
	{
		fseek(file, 0, SEEK_END);
		long fileSize = ftell(file);
		fseek(file, 0, SEEK_SET);

		// Вычисление количества структур в файле
		int numStructs = fileSize / sizeof(struct sportiks);
		// Выделение памяти для чтения структур
		struct sportiks* readCountries = malloc(numStructs * sizeof(struct sportiks));

		fread(readCountries, sizeof(struct sportiks), numStructs, file);
		fclose(file);

		for (size_t i = 0; i < numStructs; i++)
		{
			if (readCountries[i].mesto < 4)
			{
				
				count_2++;
				printf("Имя: %s\n", readCountries[i].name);
				printf("Результаты: %d\n", readCountries[i].res);
				printf("Год: %d\n", readCountries[i].year);
				printf("Место: %d\n\n", readCountries[i].mesto);
			}
		}
		free(readCountries);
		if (count_2 == 1)
		{
			return 0;
		}
		else
		{
			count_2--;
			return count_2;
		}
	}
}

void EndOfFile1(char* filename, char* mode)
{
	FILE* file = fopen(filename, mode);
	if (file == NULL) {
		printf("Ошибка открытия файла.\n");
		return;
	}
	struct sportiks con;
	fseek(file, 0, SEEK_END);
	const int RECORD = sizeof(struct sportiks);

	printf("Введите Имя: ");
	scanf("%s", con.name);

	printf("Введите Год: ");
	scanf("%d", &con.year);

	printf("Введите Результаты: ");
	scanf("%d", &con.res);

	printf("Введите Место: ");
	scanf("%d", &con.mesto);

	fwrite(&con, RECORD, 1, file);
	fclose(file);
}

void file_save_for_bin(struct sportiks* country, int count, char* filename, char* mode)
{
	FILE* file = fopen(filename, mode);
	if (file == NULL) {
		printf("Ошибка открытия файла.\n");
		return;
	}
	const int RECORD = sizeof(struct sportiks);
	for (size_t i = 0; i < count; i++)
	{
		if (fwrite(country + i, RECORD, 1, file) != 1) {
			perror("Ошибка записи в файл");
		}
	}
	fclose(file);
}

void Replace(char* filename, char* mode, int position)
{
	FILE* file = fopen(filename, mode);
	if (file == NULL) {
		printf("Ошибка открытия файла.\n");
		return;
	}
	const int RECORD_SIZE = sizeof(struct sportiks);

	fseek(file, position * RECORD_SIZE, SEEK_SET);

	long fileSize = 0;
	fseek(file, 0, SEEK_END);
	fileSize = ftell(file);
	fseek(file, position * RECORD_SIZE, SEEK_SET);
	char* buffer = malloc(fileSize - position * RECORD_SIZE);
	fread(buffer, fileSize - position * RECORD_SIZE, 1, file);

	fseek(file, position * RECORD_SIZE, SEEK_SET);
	struct sportiks con;
	printf("Введите Имя: ");
	scanf("%s", con.name);

	printf("Введите Год: ");
	scanf("%d", &con.year);

	printf("Введите Результаты: ");
	scanf("%d", &con.res);

	printf("Введите Место: ");
	scanf("%dd", &con.mesto);

	fwrite(&con, RECORD_SIZE, 1, file);

	fwrite(buffer, fileSize - position * RECORD_SIZE, 1, file);

	free(buffer);
	fclose(file);
}

void dalate(char* filename, char* mode, int position)
{
	FILE* file = fopen(filename, mode);
	if (file == NULL) {
		printf("Ошибка открытия файла.\n");
		return;
	}
	const int RECORD_SIZE = sizeof(struct sportiks);
	struct sportiks* con = NULL;
	fseek(file, 0, SEEK_END);
	long fileSize = ftell(file);
	fseek(file, 0, SEEK_SET);

	// Вычисление количества структур в файле
	int numStructs = fileSize / sizeof(struct sportiks);
	con = (struct sportiks*)malloc((numStructs - 1) * RECORD_SIZE);
	long buffer = 0;
	fread(con, (position - 1) * RECORD_SIZE, 1, file);
	fseek(file, 0, SEEK_END);
	long size = ftell(file) - position * RECORD_SIZE;
	fseek(file, position * RECORD_SIZE, SEEK_SET);
	fread(con + (position - 1), size, 1, file);
	fclose(file);
	remove(file);
	file_save_for_bin(con, numStructs - 1, filename, "w+b");
}
