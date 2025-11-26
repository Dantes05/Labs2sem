#define _CRT_SECURE_NO_WARNINGS 
#include <time.h>
#include <stdio.h> 
#include<stdlib.h> 
#include<locale.h> 
#include<string.h>
#include<math.h>
#define MAX_SVORA 20

int input_int(char query[])

{
	int number;
	int isNotOk = 1;
	while (isNotOk)

	{
		printf("%s ", query);
		if (scanf_s("%d", &number) == 0)
		{
			while (getchar() != '\n');
			puts("Ошибка - повторите ввод");
		}
		else
			isNotOk = 0;
	}

	return number;

}
double input_double(char query[])

{
	double number1;
	int isNotOk = 1;
	while (isNotOk)

	{
		printf("%s ", query);
		if (scanf_s("%lf", &number1) == 0)
		{
			while (getchar() != '\n');
			puts("Ошибка - повторите ввод");
		}
		else
			isNotOk = 0;
	}

	return number1;

}

int input(int arr[20], int size)
{
	

	for (int i = 0; i < size; i++) {
		printf("Введите %d элемент массива\n", i + 1);
		arr[i] = input_int("");
	}
	return arr;
}

void out1(int arr[20], int n)
{
	for (int i = 0; i <= n - 1; i++)
		printf("%d\n", arr[i]);
}

int treat(int* arr, int n) {
	int size;
	int sum = 0;
	size = n / 2;
	if (n % 2 == 1) {
		size++;
	}
	for (int i = size; i < n; i++) {
		if (arr[i] > 0) {
			sum += arr[i];
		}
	}
	return sum;
}


int main() {
	setlocale(LC_ALL, "Russian");

	printf("input 1 size\n");
	int size1, sum1;
	size1 = input_int("");
	int mas1[20];
	input(mas1, size1);
	out1(mas1, size1);
	sum1 = treat(mas1, size1);
	printf("_______________\n");
	printf("Сумма положительных элементов: %d\n", sum1);
	printf("_______________\n");

	printf("input 2 size\n");
	int size2, sum2;
	size2 = input_int("");
	int mas2[20];
	input(mas2, size2);
	out1(mas2, size2);
	sum2 = treat(mas2, size2);
	printf("_______________\n");
	printf("Сумма положительных элементов: %d\n", sum2);
	printf("_______________\n");

	printf("input 3 size\n");
	int size3, sum3;
	size3 = input_int("");
	int mas3[20];
	input(mas3, size3);
	out1(mas3, size3);
	sum3 = treat(mas3, size3);
	printf("_______________\n");
	printf("Сумма положительных элементов: %d\n", sum3);
	printf("_______________\n");

	double Z;
	Z = (((cos(sum1) * cos(sum1))) + ((sin(sum2) * sin(sum2)))) / (2.5 + sum3);
	printf("Z = %f\n", Z);
}