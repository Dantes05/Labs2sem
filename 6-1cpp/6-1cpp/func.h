#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

struct Node {
    int data;
    Node* next;
};

bool containsElement(Node* head, int value) {
    Node* current = head;

    while (current != nullptr) {
        if (current->data == value) {
            return true;
        }
        current = current->next;
    }

    return false;
}


void addElement(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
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
        scanf("%d", &value);
        addElement(head, value);
    }
}

void deleteElement(Node*& head, int value) {
    if (head == nullptr) {
        return;
    }

    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* current = head;
    while (current->next != nullptr) {
        if (current->next->data == value) {
            Node* temp = current->next;
            current->next = current->next->next;
            delete temp;
            return;
        }
        current = current->next;
    }
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        std::cout << current->data << " ";
        current = current->next;
    }
    std::cout << std::endl;
}

void moveDuplicatesToNewList(Node*& head, Node*& newListHead) {
    Node* current = head;
    Node* previous = nullptr;

    while (current != nullptr) {
        if (containsElement(current->next, current->data)) {
            if (previous == nullptr) {
                head = current->next;
            }
            else {
                previous->next = current->next;
            }
            addElement(newListHead, current->data);
            Node* temp = current;
            current = current->next;
            delete temp;
        }
        else {
            previous = current;
            current = current->next;
        }
    }
}