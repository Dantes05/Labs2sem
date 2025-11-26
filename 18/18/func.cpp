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

void treat(char* str)
{
    
    int len = strlen(str);
    
}