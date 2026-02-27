//
// Created by Milena on 26.02.2026.
//

#include "Queue.h"
#include <iostream>
using namespace std;

Queue::Queue() {
    head = nullptr;
    tail = nullptr;
}

Queue::~Queue() {
    while (!isEmpty())
        Dequeue();
}

bool Queue::isEmpty() const {
    return head == nullptr;
}

void Queue::Enqueue(int value) {
    Node* newNode = new Node(value);

    if (isEmpty()) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
}

void Queue::Dequeue() {
    if (isEmpty())
        return;

    Node* temp = head;
    head = head->next;

    delete temp;

    if (head == nullptr)
        tail = nullptr;
}

