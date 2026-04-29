#include <iostream>
#include "CircularList.h"

using namespace std;

// ?? Створення списку
Node* createList(int n) {
    if (n <= 0) return nullptr;

    Node* head = nullptr;
    Node* tail = nullptr;

    for (int i = 0; i < n; i++) {
        Node* newNode = new Node;
        cout << "Enter element " << i + 1 << ": ";
        cin >> newNode->data;
        newNode->next = nullptr;

        if (!head) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // кільцевість
    tail->next = head;

    return head;
}

// ?? Вивід
void printList(Node* head) {
    if (!head) return;

    Node* temp = head;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

// ?? Реверс
Node* reverseList(Node* head) {
    if (!head || head->next == head) return head;

    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;

    Node* tail = head;

    while (tail->next != head) {
        tail = tail->next;
    }

    do {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    } while (current != head);

    head->next = prev;
    head = prev;

    return head;
}

// ?? Видалення
void deleteList(Node*& head) {
    if (!head) return;

    Node* current = head->next;

    while (current != head) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    delete head;
    head = nullptr;
}