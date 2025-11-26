#pragma once
#include <stdbool.h>
#include <string.h>
#include <stdio.h>
#include <windows.h>
#include <stdbool.h>


typedef bool(*IsCrocodileMatch)(struct crocodile);

struct user
{
	char login[20];
	char password[10];
	char role[20];
};

struct crocodile {
	char name[20];
	double lenght;
	double waight;
	int prince;
};

int input_int(int count);
bool login(char log[], char pas[], struct user* users, int coont, struct user* current_user);

void output_crocodile(struct crocodile* crocs, int count, char* title);
struct crocodile* find_crocodile(struct crocodile* crocs, int count, IsCrocodileMatch is_croc_match, int* find_count);
void print_str(char ch, int length);
void add_crocodile(struct crocodile* crocs, int* count, struct crocodile croco);
void delete_crocodile(struct crocodile* crocs, int* count,int num);
