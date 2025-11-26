#include "main.h"

int proverka_int(char query[30])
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

void reading()
{
	FILE* fptr;
	struct course* student = NULL;
	int count = 0;
	if ((fptr = fopen("text.txt", "r")) == NULL)
	{
		perror("Файл не может быть открыт");
		exit(0);
	}
	else
	{
		char word[3][20];
		char* name = (char*)malloc(sizeof(struct course) + 1);
		int count = 0;
		while (!feof(fptr))
		{
			if (fgets(name, 256, fptr) != NULL)
			{
				count++;
				name[strlen(name) - 1] = '\0';
				student = (struct course*)realloc(student, count * sizeof(struct course));
				char* wrd = strtok(name, "&");
				for (int i = 0; i < 3; i++)
				{
					strcpy(word[i], wrd);
					wrd = strtok('\0', "&");
				}
				strcpy(student[count - 1].surename, word[0]);
				student[count - 1].grade = atoi(word[1]);
				student[count - 1].byear = atoi(word[2]);
			}
		}
		fclose(fptr);
		Show(student, count);
	}

}

void Save(struct course* info, char* name)
{
	FILE* file = fopen(name, "a+");
	if (file == NULL) {
		printf("Ошибка открытия файла.\n");
		return;
	}
	fprintf(file, "%s&%d&%d\n", info->surename, info->grade, info->byear);

	fclose(file);
}

void Input(struct course* con)
{
	printf("Введите фамилию студента: ");
	scanf("%s", con->surename);

	printf("Введите оценку по ОАИП: ");
	scanf("%d", &con->grade);

	con->byear = proverka_age("Введите год рождения:");

}


void Show(struct course* studosi, int count)
{
	printf("***************************************************\n");
	printf("| №|   Фамилия     |  Оценка    |  Год Рожения   |\n");
	printf("***************************************************\n");
	for (int i = 0; i < count; i++)
	{
		printf("|  %d |%15s| %7d      |%7d      | \n", i + 1, (studosi + i)->surename, (studosi + i)->grade, (studosi + i)->byear);
	}
	printf("***************************************************\n");
}

double GetAvarage(struct course* info, int count, Criterion criterion)
{

	double mgrade = 0;
	double usrednia = 0;
	for (size_t i = 0; i < count; i++)
	{
		if (criterion((info + i)->byear, (info + i)->surename))
		{
			mgrade += (info + i)->grade;
			usrednia++;
		}

	}
	if (usrednia == 0)
	{
		return 0;
	}
	else
	{
		mgrade = mgrade / usrednia;
		return mgrade;
	}
}

void children(struct course* con, int count)
{
	struct tm* m_time;
	time_t currentTime = time(NULL);
	m_time = localtime(&currentTime);
	int currentyear = 1900 + m_time->tm_year;
	for (size_t i = 0; i < count; i++)
	{
		if ((con + i)->byear > currentyear - 18)
		{
			Save(con + i, "children.txt");
		}
	}
}

int proverka_age(char query[30])
{
	long int number;
	int flag = 1;
	struct tm* m_time;
	time_t currentTime = time(NULL);
	m_time = localtime(&currentTime);
	int currentyear = 1900 + m_time->tm_year;
	while (flag)
	{
		printf("%s", query);
		if (scanf_s("%d", &number) == 0 || number < 1900 || number > currentyear)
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

bool twentyyears(int year, char* zatika)
{
	struct tm* m_time;
	time_t currentTime = time(NULL);
	m_time = localtime(&currentTime);
	int currentyear = 1900 + m_time->tm_year;
	return year < (currentyear - 20);
}

bool start_with_I(int first, char* name)
{
	return name[0] == 'I';
}

void search(struct course* search, int count)
{
	struct course* novi = NULL;
	novi = (struct course*)malloc(sizeof(struct course) * count);
	int new_count = 0;

	for (size_t i = 0; i < count; i++)
	{
		if (search->grade < 4)
		{
			*(novi + new_count) = *(search + i);
			new_count++;
		}
	}
	novi = (struct course*)realloc(novi, sizeof(struct course) * new_count);
	novi = BubbleSort(novi, new_count);
	Show(novi, new_count);
}

struct course* BubbleSort(struct course* con, int count)
{
	int count_2 = count;
	struct course tmp;
	for (int i = 0; i < count - 1; i++) {
		for (int j = 0; j < count - i - 1; j++) {
			if (strcmp((con + j)->surename, (con + j + 1)->surename) > 0)
			{
				tmp = con[j];
				con[j] = con[j + 1];
				con[j + 1] = tmp;
			}
		}
	}
	return con;
}