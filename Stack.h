//
// Created by Milena on 26.02.2026.
//

#ifndef TREE_23_02_STACK_H
#define TREE_23_02_STACK_H

class Stack {
    int* arr;
    int capacity;
    int top;

public:
    Stack();
    ~Stack();

    void Push(int value);
    void Pop();
    bool isEmpty() const;
};

#endif //TREE_23_02_STACK_H