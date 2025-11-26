#define _CRT_SECURE_NO_WARNINGS 
#include <Windows.h>
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#include<math.h>
#include<stdbool.h>
#define MAX_SVORA 20
#include "funcs.h"


int main(){
	setlocale(LC_ALL, "Russian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	char* str = input_str();
	first_b(str);
	printf("Исходная строка\n");
	output_str(str);
	sum_oi(str, "ой");
}