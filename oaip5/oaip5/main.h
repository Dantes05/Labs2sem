#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <stdio.h>
#include <locale.h>
#include <conio.h>
#include <stdlib.h> 
#include <stdbool.h>
#include <time.h>
#define MAX 20

struct course {
	char surename[MAX];
	int grade;
	int byear;

};

typedef bool (*Criterion)(int, char*);

bool twentyyears(int year, char* first);
bool start_with_I(int first, char* name);

void Show(struct course* studosi, int count);
double GetAvarage(struct course* info, int count, Criterion criterion);
void Input(struct course* con);
void Save(struct course* info, char* name);
int proverka_int(char query[30]);
void reading();
void children(struct course* con, int count);
int proverka_age(char query[30]);
void search(struct course* search, int count);
struct course* BubbleSort(struct course* con, int count);