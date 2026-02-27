//
// Created by Milena on 26.02.2026.
//

#ifndef TREE_23_02_QUEUE_H
#define TREE_23_02_QUEUE_H

#include "Node.h"

class Queue {
    Node* head;
    Node* tail;

public:
    Queue();
    ~Queue();

    void Enqueue(int value);
    void Dequeue();
    bool isEmpty() const;
};


#endif //TREE_23_02_QUEUE_H