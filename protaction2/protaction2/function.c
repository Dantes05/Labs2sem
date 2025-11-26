#include "function.h"

bool login(char log[], char pas[],struct user* users, int count,struct user* current_user)
{
	for (int i = 0; i < count; i++)
	{
		if (strcmp(log, users[i].login) == 0 && strcmp(pas, users[i].password) == 0)
		{
			*current_user = users[i];
			return true;
		}
	}
	return false;
}

int input_int(int count) {
	int itsnotok = 1;
	int number;

	while (itsnotok) {
		if ((scanf_s("%d", &number) == 0) || number < 0 || number>count) {
			while (getchar() != '\n');
			puts("Ошибка ввода ,повторите попытку -_-");
		}
		else {
			itsnotok = 0;
		}
	}
	return number;
}


void output_crocodile(struct crocodile* crocs, int count, char* title)
{

	printf("\t%s\n",title);
	char c1 = 201;
	char c2 = 205;
	char c3 = 203;
	char c4 = 187;
	char c5 = 186;
	char c6 = 204;
	char c7 = 206;
	char c8 = 185;
	

	printf("%c", c1);
	print_str(c2, 9);
	printf("%c", c3);
	print_str(c2, 8);
	printf("%c", c3);
	print_str(c2, 8);
	printf("%c", c3);
	print_str(c2, 7);
	printf("%c\n", c4);
	printf("%c Name   %c Length%cWeight %cPrice %c\n", c5, c5, c5, c5, c5);
	printf("%c", c6);
	print_str(c2, 9);
	printf("%c", c7);
	print_str(c2, 8);
	printf("%c", c7);
	print_str(c2, 8);
	printf("%c", c7);
	print_str(c2, 7);
	printf("%c\n", c8);

	for (size_t i = 0; i < count; i++)
	{
		printf("%c %-7s%c%7.2f%c%6.2f %c%5d %c\n", c5, crocs[i].name, c5, crocs[i].lenght, c5, crocs[i].waight, c5, crocs[i].prince, c5);
	}
	char c9 = 200;
	char c10 = 202;
	char c11 = 188;
	printf("%c", c9);
	print_str(c2, 9);
	printf("%c", c10);
	print_str(c2, 8);
	printf("%c", c11);
	print_str(c2, 8);
	printf("%c", c10);
	print_str(c2, 7);
	printf("%c", c11);
	printf("\n");
}

struct crocodile* find_crocodile(struct crocodile* crocs, int count, IsCrocodileMatch is_croc_match, int* find_count)
{
	struct crocodile* result = (struct crocodile*)calloc(count, sizeof(struct crocodile));
	if (result != NULL)
	{
		int j = 0;
		for (int i = 0; i < count; i++)
		{
			if (is_croc_match(crocs[i]))
			{
				result[j]=crocs[i];
				j++;
			}
		}
		result = (struct crocodile*)realloc(result, j * sizeof(struct crocodile));
		*find_count = j;
	}
	return result;
}

void print_str(char ch, int length)
{
	for (int i = 1; i < length; i++)
	{
		printf("%c", ch);
	}
}
void add_crocodile(struct crocodile* crocs, int* count, struct crocodile croco)
{
	crocs[*count] = croco;
	(*count)++;
}
void delete_crocodile(struct crocodile* crocs, int* count, int num)
{
	if (num >= 0 && num < *count)
	{
		for (int i = num; i < *count - 1; i++) 
		{
			crocs[i] = crocs[i + 1];
		}
		*count -= 1;
	}
}