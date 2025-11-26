#include <stdio.h>
#define MENU_ITEM_COUNT 4
#include "Header.h"
void itemHide(int row_number, char* text, HANDLE handle);
void showCursor(bool visible, HANDLE handle);
void itemActivate(int row_number, char* text, HANDLE handle);
void itemOutput(int row_number, char* text, HANDLE handle, WORD color);
void mainMenu(struct MenuItem* items, int itemCount);
void selectItem(int* activeItem, struct MenuItem* items, int itemCount, HANDLE handle);
void mainMenu(struct MenuItem* items, int itemCount);
int input_int()

{
    int number;
    int isNotOk = 1;
    while (isNotOk)

    {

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

void itemOutput(int row_number, char* text, HANDLE handle, WORD color)
{
    COORD cursorPosition = { 45,row_number };
    SetConsoleTextAttribute(handle, color);
    SetConsoleCursorPosition(handle, cursorPosition);
    printf("%s", text);
}
void itemActivate(int row_number, char* text, HANDLE handle)
{
    itemOutput(row_number, text, handle, BACKGROUND_GREEN | FOREGROUND_RED);
}

void itemHide(int row_number, char* text, HANDLE handle)
{
    itemOutput(row_number, text, handle, BACKGROUND_GREEN | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
}

void showCursor(bool visible, HANDLE handle)
{
    CONSOLE_CURSOR_INFO ccInfo;
    ccInfo.bVisible = visible;
    ccInfo.dwSize = 20;
    SetConsoleCursorInfo(handle, &ccInfo);
}
void selectItem(int* activeItem, struct MenuItem* items, int itemCount, HANDLE handle)
{
    int iKey = 67;
    while (iKey != ENTER)
    {
        if (_kbhit())
        {
            iKey = _getch();
            switch (iKey)
            {
            case KEY_ARROW_UP:
                if (*activeItem > 0)
                {
                    itemHide(*activeItem + 5, items[*activeItem].text, handle);
                    (*activeItem)--;
                    itemActivate(*activeItem + 5, items[*activeItem].text, handle);
                }
                else
                {
                    itemHide(*activeItem + 5, items[*activeItem].text, handle);
                    (*activeItem) = itemCount - 1;
                    itemActivate(*activeItem + 5, items[*activeItem].text, handle);
                }
                break;
            case KEY_ARROW_DOWN:
                if (*activeItem < itemCount - 1)
                {
                    itemHide(*activeItem + 5, items[*activeItem].text, handle);
                    (*activeItem)++;
                    itemActivate(*activeItem + 5, items[*activeItem].text, handle);
                }
                else
                {
                    itemHide(*activeItem + 5, items[*activeItem].text, handle);
                    (*activeItem) = itemCount - 6;
                    itemActivate(*activeItem + 5, items[*activeItem].text, handle);

                }
                break;
            }
        }
    }
}
void mainMenu(struct MenuItem* items, int itemCount)
{
    COORD cursorPosition;
    cursorPosition.X = 10;
    int activeItem = 0;
    HANDLE handle = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(handle, BACKGROUND_GREEN);
    bool run = true;
    while (run)
    {
        system("cls");
        showCursor(false, handle);
        for (int i = 0; i < itemCount; i++)
        {
            itemHide(i + 5, items[i].text, handle);
        }
        itemActivate(activeItem + 5, items[activeItem].text, handle);
        selectItem(&activeItem, items, itemCount, handle);
        SetConsoleTextAttribute(handle, BACKGROUND_GREEN | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
        system("cls");
        showCursor(true, handle);
        items[activeItem].handler();
        system("pause");
        if (strcmp(items[activeItem].text, "Выход") == 0)
            run = false;
    }
}