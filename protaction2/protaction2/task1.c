#include "function.h"
char* gets(char*);
double length = 0;

bool is_length_match(struct crocodile croc)
{
	return (croc.lenght > length);
}

void main() {

	struct user register_user[100] = {
		"vasja","vvv","quin",
		"petja","ppp","customer",
		"masha","mmm","manager"
	};

	struct crocodile crocodiles[100] = {
		{"Gena",5.6,100,1500},
		{"Mana",4.2,85.7,1700},
		{"Kuzia",12.6,200,1900},
		{"Mefodyi",15.278,35,500},
		{"Sizif",3,400,4500}
	};

	int croc_count = 5;
	int user_count = 3;
	struct user cur_user;
	char log[20], pas[20];
	puts("Enter login");
	gets(log);
	puts("Enter passw");
	gets(pas);
	if (login(log, pas, register_user, user_count, &cur_user))
	{
		Sleep(600);
		system("cls");
		printf("Walcome %s,your role is %s\n ", cur_user.login, cur_user.role);
		output_crocodile(crocodiles, croc_count, "Crocodiles");
		printf("\n");
		int long_count;
		puts("Enter the minimal length");
		scanf_s("%lf", &length);
		struct crocodile* long_crocs = find_crocodile(crocodiles, croc_count, is_length_match, &long_count);
		output_crocodile(long_crocs, long_count, "Long crocodiles:");
		struct crocodile crocodiller = { "Ilya",14.6,200,1 };
		add_crocodile(crocodiles, &croc_count, crocodiller);
		output_crocodile(crocodiles, croc_count, "Crocodilles");
		printf("\n");
		puts("What is number of crocodile for delete?");
		int delete_number = input_int(croc_count);
		delete_crocodile(crocodiles, &croc_count, delete_number-1);
		output_crocodile(crocodiles, croc_count, "new list");
	}
	else
	{
		puts("BB");
	}
	return 0;
}