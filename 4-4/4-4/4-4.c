#include<stdio.h>
#include<stdlib.h>
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>
#include <conio.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int i = 0, sum = 0, k;
    k = 0;
    printf("введите число\n");
    char s[1024];
    gets(s);
    for (int i = 0; s[i] != '\0'; i++)
    {   
        if (s[i] == '0') {
            k++;
        }
        if (s[i] >= '0' && s[i] <= '9')
        {
            sum += (int)s[i] - '0';
        }
    }
    if (sum == 0 && k == 0) {
        puts("не число");
    }
    else {
    printf("Сумма чисел:%d\n", sum);
}
    system("pause");
    return 0;
}