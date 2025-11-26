#include "func.h"

char* input_str(int size)
{
    char* str = (char*)malloc(size);
    cin.getline(str, size);
    return str;
}

void str_output(char* str)
{
    int i = 0;
    while (*(str + i))putchar(*(str + i++));
}

void Delete(char* str)
{
    char first_letter = str[0];
    int len = strlen(str);
    int i = 0;
    while (i < len)
    {
        if (str[i] == ' ')
        {
            while (str[i] == ' ')
                i++;
            first_letter = str[i];
        }
        else if (str[i] == first_letter)
        {
            for (int j = i; j < len; j++)
                str[j] = str[j + 1];
            len--;
        }
        else i++;
    }
}