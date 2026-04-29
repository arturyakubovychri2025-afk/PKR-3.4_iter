#include <iostream>
#include "CircularList.h"

using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    Node* list = createList(n);

    cout << "Original list: ";
    printList(list);

    list = reverseList(list);

    cout << "Reversed list: ";
    printList(list);

    deleteList(list);

    return 0;
}