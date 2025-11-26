#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	double xnach, xkonec, y, shag;
	printf("Введите значение начала x ");
	int zapr1 = scanf("%lf", &xnach);
	if (!zapr1)
		puts("Были введены буквы ");
	else
	{
		printf("Введите значение конца x ");
		int zapr2 = scanf("%lf", &xkonec);
		if (!zapr2)
			puts("Были введены буквы ");
		else
		{
			printf("Введите значение шага ");
			int zapr67 = scanf("%lf", &shag);
			if (!zapr67)
				puts("Были введены буквы ");
			else
			{
				if (fabs(shag) < 1e-20)
					puts("Шаг равен нулю");
				else
				{
					if (xnach <= xkonec)
					{
						printf("   \n-------------------------\n");
						printf("   \n  |          x   |        y    |\n");
						printf("   --------------------------\n");
						for (int i = 1; xnach <= xkonec; xnach += shag)
						{
							if (xnach >= 3)
							{
								y = sin(xnach);
								printf("1 формула\n");
							}
							else
							{
								if (xnach <= -10)
								{
									y = xnach*xnach;
									printf("2 формула\n");
								}
								else
								{
									y = sqrt(fabs(xnach + 1));
									printf("формула 3\n");
								}
							}
							printf(" %2.d  |%7.lf  | %7.lf |\n", i, xnach, y);
							i++;
						}
					}
					else
					{
						if (shag > 0)
							puts("Не получится так как шаг положительный начало больше конца");
						else
						{
							printf("   \n-------------------------\n");
							printf("   \n  |         x   |       y    |\n");
							printf("   --------------------------\n");
							for (int i = 1; xnach >= xkonec; xnach += shag)
							{
								if (xnach <= 0 && xnach != -10)
								{
									y = xnach * xnach;
									printf("1 формула\n");
								}
								else
								{
									if (xnach > 1)
									{
										y = sqrt(xnach + 1);
										printf("2 формула\n");
									}
									else
									{
										y = 1 / xnach;
										printf("формула 3\n");
									}
								}
								printf(" %d. | %lf  | %lf |\n", i, xnach, y);
								i++;
							}
						}
					}
				}
			}
		}
	}
	system("pause");
}