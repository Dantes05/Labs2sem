#include <stdio.h>
#include <windows.h>
#include <stdbool.h>
#include "functions.h"
#include "Menu.h"


#define MENU_ITEM_COUNT 6
#define AUTO_COUNT 4


struct Avto* Auto_ptr;
int count = AUTO_COUNT;

void Input()
{
    puts("Введите информацию о авто");
    auto_plus(Auto_ptr, &count);
}

void Output()
{
    if (count > 0)
    {
        print_autos(Auto_ptr, count);
    }
    else printf("Нет такой информации\n");
}

void Deleting()
{
    if (count > 0)
    {
        auto_minus(Auto_ptr, &count);

    }
    else printf("Нет такой информации\n");

}

void Output1()
{
    
    check_marka(Auto_ptr, count);
    
}

void Output2()
{
    check_probeg(Auto_ptr, count);
}


void Exit()
{
    exit(0);
}

int main()
{


    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);



    struct Avto autos_arr[100] = {
      "a123", "audi", 110, 20000, 2000,
      "a1", "audi", 2000, 3000, 2015,
      "b1", "porshe", 10000, 20005, 2006,
      "a2", "lancia", 13222, 40000, 2000,
    };

    Auto_ptr = autos_arr;


    struct MenuItem menuItems[MENU_ITEM_COUNT] =
    {
      "Вывод информации", Output,
      "Ввод информации", Input,
      "Удаление машины", Deleting,
      "Вывести информацию о машинах заданной марки старше 10 лет", Output1,
      "Вывести информацию о машинах с пробегом меньше указанного", Output2,
      "Выход", Exit
    };

    mainMenu(menuItems, MENU_ITEM_COUNT);
    free(Auto_ptr);

}