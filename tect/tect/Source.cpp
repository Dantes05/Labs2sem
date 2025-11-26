#define maxsize 30
#define SIZER 10
#define NONE "meow"
#include <stdio.h>
#include <conio.h>
#include <iostream>
#include <stdlib.h>
#include <locale.h>
#include <string>
#include <Windows.h>

using namespace std;


class memori {
private:
    string type;
    int volume;
    float speedRead;
    float speedWritre;
    float price;


public:
    memori() {
    }

    memori(string type1, int vol, float speedRead1, float speedWrite1, float price1) {
        this->type = type1;
        this->volume = vol;
        this->speedRead = speedRead1;
        this->speedWritre = speedWrite1;
        this->price = price1;
        this->type = NONE;
    }

    ~memori() {

    }

    void set_type(string name) {
        this->type = name;
    }
    void set_volume(int size)
    {
        this->volume = size;
    }
    void set_speeeRead(float speed) {
        this->speedRead = speed;
    }
    void set_speeedWrite(float speed2) {
        this->speedWritre = speed2;
    }
    void set_price(float price1) {
        this->price = price1;
    }
    void printInfo() {
        cout << type << "\t" << volume << "\t" << speedRead << "\t\t" << speedWritre << "\t\t" << price << endl;
    }
    float getPrice() {
        return price;
    }
};

void arrayTypePrice(memori* name) {

    float array[] = { 2.99,15.2,14.1,15.9,1,10.1,88,3.2,8,123 };
    for (int i = 0; i < SIZER; i++) {
        name[i].set_price(array[i]);
        name[i].set_speeedWrite(0);
        name[i].set_speeeRead(0);
        name[i].set_volume(0);
        name[i].set_type(NONE);
    }
}

void printTypePrice(memori* name) {
    for (int i = 0; i < SIZER; i++) {
        name[i].printInfo();
    }
}

void bubleSort(memori* name)
{
    memori temp;
    for (int i = 0; i < SIZER - 1; i++) {
        for (int j = 0; j < SIZER - i - 1; j++) {
            if (name[j].getPrice() > name[j + 1].getPrice()) {
                temp = name[j];
                name[j] = name[j + 1];
                name[j + 1] = temp;
            }
        }
    }
}

void printInfoTable() {
    cout << "Тип" << "\t" << "Обьем" << "\t" << "Скорость чт." << "\t" << "Скорость зап." << "\t" << "Цена" << endl;
}

void main() {
    setlocale(LC_ALL, "rus");
    memori* quinque = new memori[sizeof(memori) * SIZER];
    arrayTypePrice(quinque);
    printInfoTable();
    printTypePrice(quinque);
    Sleep(5000);
    bubleSort(quinque);
    system("cls");
    printInfoTable();
    printTypePrice(quinque);
    system("pause");
}