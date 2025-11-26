#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>
void main()
{
    SetConsoleOutputCP(1251);
    double x, dx, y, b, xn, xk, a;
    double value;
    printf("Введите начальное значение переменной: ");
    while (!(value = scanf("%lf", &xn))) {
        while (getchar() != '\n');
        puts("Начальная значение переменной введено не коректно, переделывай!");
        printf("Введите начальное значение переменной: ");
    }
    double value1;
    printf("Введите конечное значение переменной: ");
    while (!(value1 = scanf("%lf", &xk))) {
        while (getchar() != '\n');
        puts("Конечное значение введено не коректно, переделывай!");
        printf("Введите конечное значение переменной: ");
    }
    double value2;
    printf("Введите шаг переменной: ");
    while (!(value2 = scanf("%lf", &dx))) {
        while (getchar() != '\n');
        puts("шаг пернменной введен не коректно, переделывай!");
        printf("Введите шаг переменной: ");
    }
    double value3;
    printf("Задате еще одну переменную: ");
    while (!(value3 = scanf("%lf", &b))) {
        while (getchar() != '\n');
        puts("Переменная заданна не правильно!");
        printf("Попробуйте еще раз задать значение переменной: ");
    }
    double value4;
    printf("Ввeдите значения a: ");
    while (!(value4 = scanf("%lf", &a))) {
        while (getchar() != '\n');
        puts("Значение 'a' введено не коректно, переделывай!");
        printf("Ввeдите значения a: ");
    }
    printf("\n--------------------------\n");
    printf("\n|     x     |      y     |\n");
    printf("--------------------------\n");
    x = xn;
    while (x < xk + 1e-9)
    {
        y = (a * b*x) / (1 + cos(a * x)* cos(a * x));
        printf("| %8.3f  | %8.3f   |\n", x, y);
        x += dx;
    }
    printf("--------------------------\n");
    system("pause");
}