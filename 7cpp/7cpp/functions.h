#include <string>
#include <iostream>
using namespace std;

int input_int()
{
    int num;

    while (!(cin >> num))
    {
        cout << "Error: enter ineger data: ";

        cin.clear();
        cin.ignore(123, '\n');
    }
    return num;
}

struct Frame {
    int Power;
    string type;
    string mb_form_factor;
    string cooling;

    void create()
    {
        cout << "Enter Power: ";
        Power = input_int();
        cout << "Enter type: ";
        cin >> type;
        cout << "Enter mb_form_factor: ";
        cin >> mb_form_factor;
        cout << "Enter cooling: ";
        cin >> cooling;

    }
    void print()
    {
        cout << Power << endl
            << type << endl
            << mb_form_factor << endl
            << cooling << endl;
    }
} newFrame;