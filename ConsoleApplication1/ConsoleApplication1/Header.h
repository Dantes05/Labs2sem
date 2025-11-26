#pragma once
#include <Windows.h>
#include <stdbool.h>
#include<conio.h>
#include <string.h>
#define MAX_NAME_LENGTH 20
#define MSX_OWNER_LENGHT 20
#define MAX_DOF_COUNT 30
#define KEY_ARROW_UP 72
#define KEY_ARROW_RIGHT 77
#define KEY_ARROW_DOWN 80
#define KEY_ARROW_LEFT 75
#define ENTER 13
#define ESC 27
int input_int();

struct Dog {
	char name[MAX_NAME_LENGTH];
	char owner[MAX_NAME_LENGTH];
	int age;
	double weight;
};
typedef bool(*Criterion)(struct Dog dog);
typedef void(*Handler)();

struct MenuItem
{
	char* text;
	Handler handler;
};

void mainMenu(struct MenuItem* items, int itemCount);