#include <iostream>
#define _CRT_SECURE_NO_WARNINGS
using namespace std;
struct Node {
    int value;
    Node* next;
};

int input_int()

{
    int number;
    int isNotOk = 1;
    while (isNotOk)

    {

        if (scanf_s("%d", &number) == 0)
        {
            while (getchar() != '\n');
            puts("Ошибка - повторите ввод");
        }
        else
            isNotOk = 0;
    }

    return number;

}

void addElement(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->value = value;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
    }
    else {
        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }
}

void addtoadd(Node*& head, int size) {
    for (int i = 0; i < size; i++) {
        puts("input chislo:");
        int value;
        value = input_int();
        addElement(head, value);
    }
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->value << " ";
        current = current->next;
    }
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "Rus");

    Node* head = nullptr;
    Node* newListHead = nullptr;
    int size;
    //создание списка
    puts("Введите размер списка:");
    size = input_int();

    addtoadd(head, size);

    puts("Исходный список");
    //вывод исходного спсика
    printList(head);
    //инициализируем и вычисляем минимально, среднеарифмитическое и максимальное
    int max = head->value;
    int min = head->value;
    int sum = head->value;
    int count = 1;
    Node* current = head;

    float average = 0;
    while (current->next != nullptr) {

        if (current->next->value > max) {
            max = current->next->value;
        }

        if (current->next->value < min) {
            min = current->next->value;
        }

        sum += current->next->value;

        count++;

        current = current->next;
        average = sum / count;
    }


    


    cout << "Максимальный элемент: " << max << endl;
    cout << "Минимальный элемент: " << min << endl;
    cout << "Среднее арифметическое: " << average << endl;


    if (max > 20) {
        current = head;

        while (current != nullptr) {

            if (current->value < average) {
                current->value = 0;
            }

            current = current->next;
        }
    }
    else {
        cout << "Максимальный элемент меньше или равен 20" << endl;
    }
    printList(head);



    return 0;
}