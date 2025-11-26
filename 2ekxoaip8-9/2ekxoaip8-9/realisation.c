#include "main.h"

int input_int(char query[30])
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

void ReadPig()
{
	FILE* fptr;
	struct pig* student = NULL;
	int count = 0;
	if ((fptr = fopen("text.txt", "r")) == NULL)
	{
		perror("Файл не может быть открыт");
		exit(0);
	}
	else
	{
		char word[3][20];
		char* name = (char*)malloc(sizeof(struct pig) + 1);
		int count = 0;
		while (!feof(fptr))
		{
			if (fgets(name, 256, fptr) != NULL)
			{
				count++;
				name[strlen(name) - 1] = '\0';
				student = (struct pig*)realloc(student, count * sizeof(struct pig));
				char* wrd = strtok(name, "*");
				for (int i = 0; i < 3; i++)
				{
					strcpy(word[i], wrd);
					wrd = strtok('\0', "*");
				}
				strcpy(student[count - 1].name, word[0]);
				student[count - 1].age = atoi(word[1]);
				student[count - 1].weight = atoi(word[2]);
			}
		}
		fclose(fptr);
		Show(student, count);
	}

}

void SavePig(struct pig* info, char* name)
{
	FILE* file = fopen(name, "a+");
	if (file == NULL) {
		printf("Ошибка открытия файла.\n");
		return;
	}
	fprintf(file, "%s*%d*%d\n", info->name, info->age, info->weight);

	fclose(file);
}

void InputPig(struct pig* con)
{
	printf("Введите имя борова: ");
	scanf("%s", con->name);

	con->age = proverka_age("Введите возраст:");

	con->weight = input_int("Введите вес:");

}


void Show(struct pig* studosi, int count)
{
	printf("***************************************************\n");
	printf("| №|   Имя     |  Возраст    |  Вес   |\n");
	printf("***************************************************\n");
	for (int i = 0; i < count; i++)
	{
		printf("|  %d |%15s| %7d      |%7d      | \n", i + 1, (studosi + i)->name, (studosi + i)->age, (studosi + i)->weight);
	}
	printf("***************************************************\n");
}

double GetTotalWeight(struct pig* info, int count, Criterion criterion)
{

	int mgrade = 0;
	
	for (size_t i = 0; i < count; i++)
	{
		if (criterion((info + i)->weight, (info + 1)->age, (info + i)->name))
		{
			mgrade += (info + i)->weight;
		}

	}
	return mgrade;
}

void pigtxt(struct pig* con, int count)
{
	struct tm* m_time;
	time_t currentTime = time(NULL);
	m_time = localtime(&currentTime);
	int currentyear = 1900 + m_time->tm_year;
	for (size_t i = 0; i < count; i++)
	{
		if ((con + i)->weight > currentyear - 18)
		{
			SavePig(con + i, "pigtxt.txt");
		}
	}
}

int proverka_age(char query[30])
{
	long int number;
	int flag = 1;
	
	while (flag)
	{
		printf("%s", query);
		if (scanf_s("%d", &number) == 0 || number > 30 )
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

bool minipigs(int age, int a, char* name)
{
	if (a <= 1) {
		return 1;
	}
	else {
		return 0;
	}
}

bool endhrak(int first, int a, char* name)
{
	int size = strlen(name);
	if (size < 4) {
		return 0;
	}
	else {
		if (name[size - 1] == 'k' && name[size - 2] == 'a' && name[size - 3] == 'r' && name[size - 4] == 'h') {
			return 1;
		}
		else {
			return 0;
		}
	}
	
}

struct pig* BubbleSort(struct pig* con, int count)
{
	int count_2 = count;
	struct pig tmp;
	for (int i = 0; i < count - 1; i++) {
		for (int j = 0; j < count - i - 1; j++) {
			if ((con + j)->age < (con + j + 1)->age)
			{
				tmp = con[j];
				con[j] = con[j + 1];
				con[j + 1] = tmp;
			}
		}
	}
	return con;
}