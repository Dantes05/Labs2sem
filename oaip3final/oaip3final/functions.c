#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
#include <windows.h>

struct Avto
{
    char reg_num[20];
    char marka[20];
    int probeg;
    int price;
    int year;
};

int int_input()
{
    int num;
    int t = 1;
    while (t)
    {
        if (scanf("%d", &num) == 0 || num < 0)
        {
            while (getchar() != '\n');
            puts("Введите число!");
        }
        else t = 0;
    }


    return num;
}

void print_autos(struct Avto* Avto, int autos_count)
{
    system("cls");
    for (int i = 0; i < autos_count; i++)
    {
        printf("\nРегистрационный номер: %s", Avto[i].reg_num);
        printf("\nМарка: %s", Avto[i].marka);
        printf("\nПробег: %d", Avto[i].probeg);
        printf("\nЦена: %d", Avto[i].price);
        printf("\nГод выпуска: %d\n", Avto[i].year);
    }
}


void auto_plus(struct Avto* Avto, int* autos_count)
{
    system("cls");
    struct Avto auto_arr_plus;
    printf("Введите регистрационный номер: ");
    scanf("%s", auto_arr_plus.reg_num);
    printf("Введите марку: ");
    scanf("%s", auto_arr_plus.marka);
    printf("Введите пробег: ");
    auto_arr_plus.probeg = int_input();
    printf("Введите цену: ");
    auto_arr_plus.price = int_input();
    printf("Введите год выпуска: ");
    auto_arr_plus.year = int_input();
    printf("\n");

    Avto[*autos_count] = auto_arr_plus;

    (*autos_count)++;

}

void auto_minus(struct Avto* Avto, int* autos_count)
{
    printf("Введите регистрационный номер для удаления\n");
    char name[20];
    scanf("%s", &name);

    int index = -1;
    for (int i = 0; i < *autos_count; i++)
    {
        if (strcmp(Avto[i].reg_num, name) == 0)
        {
            index = i;
            break;
        }
    }
    if (index != -1)
    {
        Avto[index] = Avto[*autos_count - 1];
        (*autos_count)--;
    }
    else printf("Нет автомобиля с таким номером\n");
}



void check_marka(struct Avto* Avto, int auto_count)
{
    char t[20];
    printf("Введите марку: ");
    scanf("%s", &t);
    int sum = 0;
    int count = 0;

    for (int i = 0; i < auto_count; i++)
    {
        if (Avto[i].year < 2013 && strcmp(t, Avto[i].marka) == 0) 
        {
            printf("\nРегистрационный номер: %s", Avto[i].reg_num);
            printf("\nМарка: %s", Avto[i].marka);
            printf("\nПробег: %d", Avto[i].probeg);
            printf("\nЦена: %d", Avto[i].price);
            printf("\nГод выпуска: %d\n", Avto[i].year);
            count = 1;
        }
        
    }
    if (count == 0) {
        puts("no this marka");
    }
    

}

void check_probeg(struct Avto* Avto, int auto_count)
{
    int t;
    puts("введите пробег");
    t = int_input();



    int sum = 0;
    int count = 0;
    for (int i = 0; i < auto_count; i++)
    {
        if (Avto[i].probeg < t)
        {
            printf("\nРегистрационный номер: %s", Avto[i].reg_num);
            printf("\nМарка: %s", Avto[i].marka);
            printf("\nПробег: %d", Avto[i].probeg);
            printf("\nЦена: %d", Avto[i].price);
            printf("\nГод выпуска: %d\n", Avto[i].year);
            count = 1;
        }
    }
    if (count == 0)
    {
        puts("нету машин с пробегом меньше заданного");
    }
    
}