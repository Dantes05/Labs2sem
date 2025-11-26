#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <stdio.h>
#include <stdlib.h>
using namespace std;
void insertNode(Node** headRef, int data);
void deleteList(Node** headRef);
bool searchElement(Node* head, int data);
void moveDuplicatesToStart(Node** headRef);
void displayList(Node* head);

struct Node {
    int data;
    Node* next;
};



void insertNode(Node** headRef, int data) {
    Node* newNode = createNode(data);

    if (*headRef == nullptr) {
        *headRef = newNode;
    }
    else {
        Node* current = *headRef;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }
}

void deleteList(Node** headRef) {
    Node* current = *headRef;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }
    *headRef = nullptr;
}

bool searchElement(Node* head, int data) {
    Node* current = head;
    while (current != nullptr) {
        if (current->data == data) {
            return true;
        }
        current = current->next;
    }
    return false;
}

void moveDuplicatesToStart(Node** headRef) {
    if (*headRef == nullptr || (*headRef)->next == nullptr) {
        return;
    }

    Node* current = *headRef;
    Node* prev = nullptr;
    Node* newHead = nullptr;
    Node* newTail = nullptr;

    while (current != nullptr) {
        Node* temp = current->next;
        prev = current;
        bool hasDuplicate = false;

        while (temp != nullptr) {
            if (temp->data == current->data) {
                hasDuplicate = true;
                prev->next = temp->next;

                if (newHead == nullptr) {
                    newHead = temp;
                    newTail = temp;
                }
                else {
                    newTail->next = temp;
                    newTail = temp;
                }

                temp = temp->next;
                newTail->next = nullptr;
            }
            else {
                prev = temp;
                temp = temp->next;
            }
        }

        current = current->next;
    }

    if (newHead != nullptr) {
        newTail->next = *headRef;
        *headRef = newHead;
    }
}

void displayList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}