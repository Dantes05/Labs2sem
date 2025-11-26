#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "realisation.h"

void ReadFromFile(const char* filename, struct Student* students, int* numStudents) {
    FILE* file = fopen(filename, "r");
    if (file == NULL) {
        printf("Ошибка при открытии файла\n");
        return;
    }

    char line[200];
    *numStudents = 0;

    while (fgets(line, sizeof(line), file)) {
        char* str = strtok(line, ";");

        strncpy(students[*numStudents].lastName, str, MAX_STUDENTS);
        str = strtok(NULL, ";");

        strncpy(students[*numStudents].group, str, MAX_STUDENTS);
        str = strtok(NULL, ";");

        strncpy(students[*numStudents].presentation, str, MAX_STUDENTS);
        str = strtok(NULL, ";");

        (*numStudents)++;
    }

    fclose(file);
}

void printTable(const struct Student* students, int numStudents) {
    printf("-------------------------------------------------------------------------------------------------------------\n");
    printf("|   Фамилия студента   |   Группа   |       Название доклада                                                |\n");
    printf("-------------------------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < numStudents; i++) {
        printf("| %-20s| %-11s| %-75s\n",
            students[i].lastName,
            students[i].group,
            students[i].presentation);
    }

    printf("-------------------------------------------------------------------------------------------------------------\n");
}


void Sort(struct Student* students, int numStudents) {
    int count_2 = numStudents;
    struct Student tmp;
    for (int i = 0; i < numStudents - 1; i++) {
        for (int j = 0; j < numStudents - i - 1; j++) {
            if (strcmp((students + j)->lastName, (students + j + 1)->lastName) > 0)
            {
                tmp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = tmp;
            }
        }
    }
}

int countStudentsInGroup(const struct Student* students, int numStudents, const char* group) {
    int count = 0;
    for (int i = 0; i < numStudents; i++) {
        if (strcmp(students[i].group, group) == 0) {
            count++;
        }
    }
    return count;
}
void Output(const struct Student* students, int numStudents, const char* presentation) {
    printf("Информация о студенте, делавшем презентацию на тему %s", presentation);
    int found = 0;
    int index;
    for (int i = 0; i < numStudents; i++) {
            if (strcmp(students[i].presentation, presentation) == 0) {
                printf("Фамилия: %s\n", students[i].lastName);
                printf("Группа: %s\n", students[i].group);
                found++;
                break;
            }
    }
    if (!found) {
        printf("Студент, делавший презентацию на тему \"%s\", не найден.\n", presentation);
    }
}