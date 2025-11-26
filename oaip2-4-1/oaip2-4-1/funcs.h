#define _CRT_SECURE_NO_WARNINGS 
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#include<math.h>
#define MAX_SVORA 20

int len_str(char* str) {
	int i = 0;
	while (*(str + i)) {
		i++;
	}
	return i;  
}

char* input_str() {
	puts("Input string");
	char* str = (char*)calloc(81, sizeof(char));
	int i = 0;
	while ((*(str + i++) = (char)getchar()) != '\n');

	*(str + --i) = '\0';
	str = (char*)realloc(str, i + 1);
	return str;
 }

void treate_char(char* str, int pos) {
	for (int i = len_str(str); i >= pos; i--) {
		str[i + 1] = str[i];
	}
	
	
}

void treat(char* str,char ch1,char ch2) {
	int i = 0;
	for(int i = 0; i<len_str(str); i++){
		if (str[i] == ch1) {
			treate_char(str, i);
			str[i + 1] = ch2;
		}
	}
}



void output_str(char* str) {
	int i = 0;
	while (*(str + i))putchar(*(str + i++));
	printf("\n");
}

void sum_a(char* str,char ch) {
	int sum = 0;
	for (int i = 0; i < len_str(str); i++) {
		if (str[i] == ch) {
			sum++;
		}
	}
	printf("Sum A = %d \n", sum);
}

void sum_b(char* str) {
	int sum = 0;
	for (int i = 0; i < len_str(str); i++) {
		if (str[i] == 'B') {
			sum++;
		}
	}
	printf("Sum B = %d \n", sum);
}