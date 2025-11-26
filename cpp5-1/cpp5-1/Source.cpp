
#define _CRT_SECURE_NO_WARNINGS

#include <iostream>

using namespace std;
double (*f)(double, double);

double sum(double a = 1, double b = 2)
{
    return a + b;
}

double sub(double a = 1, double b = 2)
{
    return a - b;
}

int main()
{
    f = sum;
    cout << f(1.3, 1.2) << " ";
    f = sub;
    cout << f(1.3, 1.2) << endl;
    return 0;
}