
#include "func.h"

void main()
{
    const int size = 100;
    char* str;
    cout << "Enter string: ";
    str = input_str(size);
    GenerateWords(str);
    str_output(str);
    free(str);
}