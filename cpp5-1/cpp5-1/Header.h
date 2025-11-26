#pragma once
#include <iostream>

using namespace std;
void delete_char(char* str, int i);
void output_str(char* str);
int len_str(char* str);
int summ_a(char* str, char* ch, int n, int k);
char* input_str();
void delete2_char(char* str, int n, int k, char* ch);
void firstbukva(char* str);

int len_str(char* str) {
    int i = 0;
    while (*(str + i)) {
        i++;
    }
    return i;
}
int summ_a(char* str, char* ch, int n, int k) {
    int sum = 0;
    for (int i = n; i < k; i++) {
        if (str[i] == ch[0]) {
            sum++;
        }
    }
    return sum;
}

char* input_str() {
    setlocale(LC_ALL, "Russian");
    puts("Input string");
    char* str = (char*)calloc(81, sizeof(char));
    int i = 0;
    while ((*(str + i++) = (char)getchar()) != '\n');

    *(str + --i) = '\0';
    str = (char*)realloc(str, i + 1);
    return str;
}

void delete2_char(char* str, int n, int k, char* ch) {
    int i = n;
    for (int i = n; n < k; i++) {
        if (1==1) {
            cout << ch[0];
        }
    }
}

void delete_char(char* str, int i) {
    int n = len_str(str);
    while (i < n - 1) {
        str[i] = str[i + 1];
        i++;
    }
    str[n - 1] = '\0';
}



void firstbukva(char* str) {
    int sum = 0;
    int konec, nachalo;
    konec = 0;
    nachalo = 0;
    char ch[100];
    for (int i = 0;i < len_str(str); i++) {
        if ((str[i - 1] == ' ' && str[i] != ' ') || (str[i] != ' ' && i == 0)) {
            ///*cout << "[eq\n";*/
            nachalo = i;
            ch[0] = str[i];
            int j = i;
            while (konec == 0) {
                if (str[j + 1] == ' ' || str[j + 1] == '\0') {
                    konec = j;
                }
                j++;
            }
            sum = summ_a(str, ch, nachalo, konec);
            i = konec + 1 - sum;
        }
        /*cout << "буква"<<ch[0] << i << '\n';*/
        delete2_char(str, nachalo, konec, ch);
        output_str(str);
    }
}

void output_str(char* str) {
    setlocale(LC_ALL, "Russian");
    int i = 0;
    while (*(str + i))putchar(*(str + i++));
    printf("\n");
}
