#define _CRT_SECURE_NO_WARNINGS 
#define MAX_LASTNAME 20 
#define MAX_STATUS 20 
#define MAX_WORKER 20 
#include <stdio.h> 
#include <windows.h> 
#include <time.h> 

typedef  struct
{
    char lastname[MAX_LASTNAME];
    int positionCode;
    int stage;
}rab;

typedef struct
{
    char name[MAX_STATUS];
    int positionCode;
    double salary;
}position;

void main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    position positions[] = {
    "Директор",110,10000,
    "Бухгалтер",120,200,
    "Зам",140,50000,
    "Уборщик",160,200,
    };

    rab rabs[] = {
     "Самовед",110,40,
     "Авакян",120,20,
     "Бородин",140,20,
     "Трохова",140,20,
     "Курседов",160,15,
     "Акумов",160,3,
    };
    rab tmp;

    printf("________________________________________________\n");
    printf("|№ | Сотрудник | Должность | Стаж | Зарплата    |\n");
    printf("|_______________________________________________|\n");

    int positionCount = sizeof(positions) / sizeof(position);
    int rabCount = sizeof(rabs) / sizeof(rab); //maybee error  
    double salary = 100;

    for (int i = 0; i < rabCount; i++)
    {
        int positionNumber = -1;
        for (int k = 0; k < positionCount; k++)
        {
            if (rabs[i].positionCode == positions[k].positionCode)
            {
                positionNumber = k;
                break;
            }
        }

        if (positionNumber != -1)
        {
            strcmp(positions, positions[positionNumber].name);
            double zarp = positions[positionNumber].salary * (1 + 0.03 * rabs[i].stage);
            printf("|%2d|%-11s|%-11s|%6d|%13.2lf|\n", i + 1, rabs[i].lastname, positions[positionNumber], rabs[i].stage, zarp);
        }

        else
        {
            salary = 100;
            strcpy(positions, "Работяга");
            printf("|%2d|%-11s|%-11s|%6d|%13.2lf|\n", i + 1, rabs[i].lastname, positions[positionNumber], rabs[i].stage, salary);
        }

    }
    printf("________________________________________________\n");

    for (int i = 0; i < positionCount; i++)
    {
        double sum = 0;
        int count = 0;

        for (int j = i; j < rabCount; j++)
        {
            if (positions[i].positionCode == rabs[j].positionCode)
            {
                double salary = positions[i].salary + (0.03 * positions[i].salary) * rabs[j].stage;
                sum += salary;
                count++;
            }
        }
        double average_salaty = sum / count;
        printf("Средняя зарплата для должности %s равно  %.2lf\n", positions[i].name, average_salaty);
    }
    printf("\n");

    int stag1;
    int isNotOk = 1;

    while (isNotOk)
    {
        printf("Введите стаж (сотрудники ,чей опыт выше - выведутся): ");
        if (scanf_s("%d", &stag1) == 0)
        {
            while (getchar() != '\n');
            puts("Ошибка - повторите ввод");
        }
        else
            isNotOk = 0;
    }


    for (int i = 0; i < rabCount - 1; i++)
        for (int k = 0; k < rabCount - 1; k++)
        {
            if (rabs[k].stage > rabs[k + 1].stage)
            {
                tmp = rabs[k];
                rabs[k] = rabs[k + 1];
                rabs[k + 1] = tmp;
            }
        }

    int k = 0;

    for (int i = 0; i < rabCount; i++)
    {
        if (rabs[i].stage > stag1)
        {
            k++;
            printf("%d) %s\n", k, rabs[i].lastname, rabs[i].stage);
        }
    }
    if (k == 0)
    {
        puts("Нет сотрудников со стажем  выше указанной\n ");
    }
    printf("\n\n\n");
    printf("Список сотрубников (чей стаж не равен 3 годам): \n");

    int  newRabCount = rabCount;

    for (int i = 0; i < rabCount; i++)
    {
        if (rabs[i].stage == 3)
        {
            for (int k = i; k < rabCount - 1; k++)
            {
                rabs[k] = rabs[k + 1];
            }
            newRabCount--;
        }
    }

    for (int i = 0; i < newRabCount; i++)
    {
        printf("%d)%s\n", i + 1, rabs[i].lastname);
    }

    system("pause");
}