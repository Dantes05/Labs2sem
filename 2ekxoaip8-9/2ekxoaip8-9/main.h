#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <stdio.h>
#include <locale.h>
#include <conio.h>
#include <stdlib.h> 
#include <stdbool.h>
#include <time.h>
#define MAX 20

struct pig {
	char name[MAX];
	int age;
	int weight;

};

typedef bool (*Criterion)(int, int, char*);

bool minipigs(int age, int a, char* name);
bool endhrak(int first, int a, char* name);

void Show(struct pig* studosi, int count);
double GetTotalWeight(struct pig* info, int count, Criterion criterion);
void InputPig(struct pig* con);
void SavePig(struct pig* info, char* name);
int input_int(char query[30]);
void ReadPig();
void pigtxt(struct pig* con, int count);
int proverka_age(char query[30]);
void search(struct pig* search, int count);
struct pig* BubbleSort(struct pig* con, int count);