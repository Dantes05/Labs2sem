#define FUNCTIONS_H
#define FUNCTIONS_H

#define MAX_STUDENTS 100

struct Student {
    char lastName[MAX_STUDENTS];
    char group[MAX_STUDENTS];
    char presentation[MAX_STUDENTS];
};

void ReadFromFile(const char* filename, struct Student* students, int* numStudents);
void printTable(const struct Student* students, int numStudents);
void Sort(struct Student* students, int numStudents);
int countStudentsInGroup(const struct Student* students, int numStudents, const char* group);
void Output(const struct Student* students, int numStudents, const char* presentation);
char* strtrim(char* str);