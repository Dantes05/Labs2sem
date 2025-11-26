#pragma once
#include <stdio.h>
#include <windows.h>
#include <stdbool.h>
struct Avto
{
	char reg_num[20];
	char marka[20];
	int probeg;
	int price;
	int year;
};

int int_input();

void print_autos(struct Avto * Avto , int autos_count);

void auto_plus(struct Avto* Avto, int* Country_q);

void auto_minus(struct Avto* Avto, int* Country_q);

void check_marka(struct Avto* Avto, int autos_count);
void check_probeg(struct Avto* Avtos, int autos_count);