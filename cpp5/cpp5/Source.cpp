
#include"Header.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    char* str = input_str();
    firstbukva(str);
    output_str(str);
}