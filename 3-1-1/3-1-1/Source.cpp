#define maxsize 30
#define SIZER 10
#define NONE "makihpa"
#include <stdio.h>
#include <conio.h>
#include <iostream>
#include <stdlib.h>
#include <locale.h>
#include <string>
#include <Windows.h>


using namespace std;


class cpu {
private:
    string type;
    double frequency;
    float core;
    float ditdepth;
    float price;
public:
    cpu() {
    }

    cpu(string type1, int vol, float core1, float speedWrite1, float price1) {
        this->type = type1;
        this->frequency = vol;
        this->core = core1;
        this->ditdepth = speedWrite1;
        this->price = price1;
        this->type = NONE;
    }

    ~cpu() {

    }

    void set_type(string name) {
        this->type = name;
    }
    void set_frequency(double size)
    {
        this->frequency = size;
    }
    void set_speeeRead(float speed) {
        this->core = speed;
    }
    void set_speeedWrite(float speed2) {
        this->ditdepth = speed2;
    }
    void set_price(float price1) {
        this->price = price1;
    }
    void printInfo() {
        cout << type << "\t" << frequency << "\t\t" << core << "\t\t" << ditdepth << "\t\t" << price << endl;
    }
    double getFrequency() {
        return frequency;
    }
};

void arrayTypePrice(cpu* name) {

    double array[] = { 2.3, 4.1, 1.5, 3.7, 2.8, 1.2, 5.0, 3.4, 4.9, 1.7 };
    for (int i = 0; i < SIZER; i++) {
        name[i].set_price(0);
        name[i].set_speeedWrite(0);
        name[i].set_speeeRead(0);
        name[i].set_frequency(array[i]);
        name[i].set_type(NONE);
    }
}

void printTypePrice(cpu* name) {
    for (int i = 0; i < SIZER; i++) {
        name[i].printInfo();
    }
}

void bubleSort(cpu* name)
{
    cpu temp;
    for (int i = 0; i < SIZER - 1; i++) {
        for (int j = 0; j < SIZER - i - 1; j++) {
            if (name[j].getFrequency() > name[j + 1].getFrequency()) {
                temp = name[j];
                name[j] = name[j + 1];
                name[j + 1] = temp;
            }
        }
    }
}

void printInfoTable() {
    cout << "Тип" << "\t" << "frequency" << "\t" << "corecount" << "\t" << "разрдность" << "\t" << "Цена" << endl;
}

void main() {
    setlocale(LC_ALL, "rus");
    cpu* flint = new cpu[sizeof(cpu) * SIZER];
    arrayTypePrice(flint);
    printInfoTable();
    printTypePrice(flint);
    Sleep(5000);
    bubleSort(flint);
    system("cls");
    printInfoTable();
    printTypePrice(flint);
    system("pause");
}