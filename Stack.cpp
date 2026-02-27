//
// Created by Milena on 26.02.2026.
//
#include <iostream>
#include "Stack.h"
using namespace std;

Stack::Stack() {
    capacity = 15;
    top = 0;
    arr = new int[capacity];
}

Stack::~Stack() {
    delete[] arr;
}

void Stack::Push(int value) {
    if (top == capacity) {
        capacity += 16;

        int* temp = new int[capacity];

        for (int i = 0; i < top; i++)
            temp[i] = arr[i];

        delete[] arr;
        arr = temp;
    }

    arr[top++] = value;
}

void Stack::Pop() {
    if (!isEmpty())
        top--;
}

bool Stack::isEmpty() const {
    return top == 0;
}

