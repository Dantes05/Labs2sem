#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include "realisation.h"

int main() {
    setlocale(LC_ALL, "Russian");
    char filename[100];
    struct Student students[MAX_STUDENTS];
    int numStudents = 0;

    printf("Введите имя файла: ");
    scanf("%s", filename);

    ReadFromFile(filename, students, &numStudents);

    Sort(students, numStudents);

    printTable(students, numStudents);

    char group[MAX_STUDENTS];
    printf("Введите название группы: ");
    scanf("%s", group);

    int count = countStudentsInGroup(students, numStudents, group);
    printf("Количество зарегистрированных студентов из группы %s: %d\n", group, count);

    const char presentation[MAX_STUDENTS] = "Education with craniotomy\n";
    Output(students, numStudents, presentation);

    return 0;
}