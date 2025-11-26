#include "func.h"

int main() {
    setlocale(LC_ALL, "RUS");
    Node* head = nullptr;
    Node* newListHead = nullptr;
    int size;
    scanf("%d", &size);

    addtoadd(head, size);
    

    std::cout << "Исходный список: ";
    printList(head);

    moveDuplicatesToNewList(head, newListHead);

    std::cout << "Новый список: ";
    printList(newListHead);

    std::cout << "Оставшийся список: ";
    printList(head);

    return 0;
}