#define _CRT_SECURE_NO_WARNINGS 
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#include<math.h>
#include<stdbool.h>
#define MAX_SVORA 20




char* input_str() {
	setlocale(LC_ALL, "Russian");
	puts("Input string");
	char* str = (char*)calloc(81, sizeof(char));
	int i = 0;
	while ((*(str + i++) = (char)getchar()) != '\n');

	*(str + --i) = '\0';
	str = (char*)realloc(str, i + 1);
	return str;
}

void first_b_re(char* str, int pos) {
	for (int i = strlen(str); i >= pos; i--) {
		str[i + 1] = str[i];
	}
	str[pos + 1] = str[pos];
	str[pos] = '$';
}

void first_b(char* str) {
	int i = 0;
	for (int i = 0; i < strlen(str); i++) {
		if ((str[i-1] == ' ' && str[i] != ' ') || (i == 0 && str[i] != ' ' && str[i] != ',' && str[i] != '.')) {
			first_b_re(str, i);
		}
	}
}



void sum_oi(char* str, char* word){
	char* currentWord;
	char* start;
	/*char word[21];*/
	
	int wordLen = strlen(word);
	int wordCount = 0;
	start = str;
	bool isFind = true;
	while (isFind) {
		currentWord = strstr(start, word);
		if (currentWord == NULL)
			isFind = false;
		else {
			start = currentWord + wordLen;
			if ((currentWord == str || *(currentWord - 1) != ' ' || *(currentWord - 1) != ',' || *(currentWord - 1) != '.') && (*start == '\0' || *start == ' ' || *start == ',' || *start == '.')) {
				wordCount++;
			}
		}
	}
	printf("Кол-во слов, заканчивающихся на ой: %d\n", wordCount);
}



void output_str(char* str) {
	setlocale(LC_ALL, "Russian");
	int i = 0;
	while (*(str + i))putchar(*(str + i++));
	printf("\n");
}

