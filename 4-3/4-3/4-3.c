#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <math.h>
#include <conio.h>

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	double xnach, xkonec, shag, yx, sx, n, fact, t, kp;
	int k;
	printf("¬ведите значение начала a ");
	int zapr1 = scanf("%lf", &xnach);
	if (!zapr1 || xnach < 0)
		puts("что-то не так ");
	else
	{
		printf("¬ведите значение конца b ");
		int zapr2 = scanf("%lf", &xkonec);
		if (!zapr2)
			puts("Ѕыли введены буквы ");
		else
		{
			printf("¬ведите значение шага h ");
			int zapr5 = scanf("%lf", &shag);
			if (!zapr5)
				puts("Ѕыли введены буквы ");
			else
			{
				if (shag == 0)
					puts("Ўаг равен нулю");
				else
				{
					if (xnach <= xkonec)
					{
						printf("¬ведите количество слагаемых n ");
						int zapr4 = scanf("%lf", &n);
						if (!zapr4)
							puts("Ѕыли введены буквы  ");
						else
						{
							printf("*****\t");
							printf("    x       Y(x)         S(x)*****\n");
							for (int i = 1; xnach <= xkonec;xnach += shag, i++)
							{
								yx = sin(xnach);
								sx = 0;
								for (int k = 0; k <= n; k++)
								{	
									kp = 2 * k + 1;
									fact = 1;
									for (t = 1; t <= kp; ++t)
									{	
										fact *= t;
									}
									sx = pow(-1, k ) * pow(xnach, 2 * k +1)/fact;
								}
								printf("%d . %lf   %lf    %f \n", i, xnach, yx, sx);

							}
						}
					}
					
				}
			}

		}
	}
	system("pause");
}