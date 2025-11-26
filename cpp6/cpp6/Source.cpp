
#include "func.h"


int main() {
    setlocale(LC_ALL, "Rus");
    Node* head = nullptr;
    int N;

    cout << "Введите количество чисел N: ";
    cin >> N;

    if (N <= 0) {
        cout << "Ошибка: некорректное количество чисел." << endl;
        return 0;
    }

    cout << "Введите " << N << " чисел: ";
    for (int i = 0; i < N; i++) {
        int num;
        cin >> num;
        insertNode(&head, num);
    }

    cout << "Исходный список: ";
    displayList(head);

    moveDuplicatesToStart(&head);

    cout << "Список после переноса дубликатов: ";
    displayList(head);

    deleteList(&head);

    return 0;
}