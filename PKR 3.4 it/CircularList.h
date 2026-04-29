#ifndef CIRCULARLIST_H
#define CIRCULARLIST_H

#include "Node.h"

// створення списку
Node* createList(int n);

// вивід списку
void printList(Node* head);

// реверс списку
Node* reverseList(Node* head);

// очищення пам’яті
void deleteList(Node*& head);

#endif