#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <stdio.h>
#include <locale.h>
#include <conio.h>
#include <stdlib.h> 
#define MAX 20
#define mee 30
#define gog 256

struct sportiks {
	char name[mee];
	int year;
	int res;
	int mesto;
};

char* gets(char* str);
int count(char* filename, char* mode);
long int proverka_int(char query[30]);
struct sportiks* output();
void outputrabi(struct sportiks* rabi, int c);
void processing(struct sportiks* cont[]);
void filesave(struct sportiks* con, int count, char* filename, char* mode);
double processing_for_bin(char* filename, char* mode);
void EndOfFile1(char* filename, char* mode);
void file_save_for_bin(struct sportiks* country, int count, char* filename, char* mode);
void Replace(char* filename, char* mode, int position);
void dalate(char* filename, char* mode, int position);