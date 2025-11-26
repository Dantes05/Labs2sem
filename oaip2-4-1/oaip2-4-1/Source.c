#define _CRT_SECURE_NO_WARNINGS 
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#include<math.h>
#define MAX_SVORA 20
#include "funcs.h"


int main() {
	setlocale(LC_ALL, "Russian");

	char* str = input_str();
	treat(str,',',' ');
	printf("Исходная строка\n");
	output_str(str);
	sum_a(str,'A');
	sum_a(str,'B');
}


