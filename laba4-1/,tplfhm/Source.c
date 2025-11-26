#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>
void main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    double h, a, m, value, value1, value2, res, raz, f;

    printf("Введите свой рост: ");
    while (!(value = scanf("%lf", &h))) {
        while (getchar() != '\n');
        puts("Рост задан не коректно, не ври!");
        printf("Введите свой рост: ");
    }
    printf("Введите свой возрост: ");
    while (!(value = scanf("%lf", &a))) {
        while (getchar() != '\n');
        puts("Возраст задан не коректно, не ври!");
        printf("Введите свой возрост: ");
    }
    printf("Введите свой вес: ");
    while (!(value = scanf("%lf", &m))) {
        while (getchar() != '\n');
        puts("Вес задан не коректно, не ври!");
        printf("Введите свой вес: ");
    }
    if (a <= 30) {
        res = h - 105;

    }
    else {
        res = h - 100;
    }
    if (m == res - 3 || m == res + 3) {
        printf("вес в поряде");
    }
    else {
        if (res < m) {
            raz = m - res;
            printf("Вам стоит похудеть на - %.2f\n ", raz);
        }
        else {
            raz = res - m;
            printf("Вам стоит расфидется на - %.2f\n ", raz);
        }
    }

    system("pause");
}