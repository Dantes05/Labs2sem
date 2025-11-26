#include "function.h"
char* gets(char*);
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
		printf("Walcome %s,your role is %s\n ", cur_user.login, cur_user.role);

	}
	else
	{
		puts("Bye-bye");
	}
	return 0;
}