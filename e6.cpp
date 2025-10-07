#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) : data(d), next(nullptr) {}
};

void append(Node*& head, int value) {
    Node* newNode = new Node(value);
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next)
        temp = temp->next;
    temp->next = newNode;
}

void sortedInsert(Node*& head, Node* newNode) {
    if (!head || head->data >= newNode->data) {
        newNode->next = head;
        head = newNode;
    } else {
        Node* act = head;
        while (act->next && act->next->data < newNode->data)
            act = act->next;
        newNode->next = act->next;
        act->next = newNode;
    }
}

void insertionSortList(Node*& head) {
    Node* sorted = nullptr;
    Node* act = head;
    while (act) {
        Node* next = act->next;
        sortedInsert(sorted, act);
        act = next;
    }
    head = sorted;
}

void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    cout<<"Ejercicio 6 - Insertion Sort para listas enlazadas\n";
    Node* head = nullptr;
    append(head, 5);
    append(head, 1);
    append(head, 4);
    append(head, 2);

    cout<<"Lista original: ";
    printList(head);
    insertionSortList(head);
    cout<<"Lista ordenada: ";
    printList(head);
    return 0;
}
