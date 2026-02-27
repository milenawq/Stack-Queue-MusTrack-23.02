//
// Created by Milena on 26.02.2026.
//

#ifndef TREE_23_02_NODE_H
#define TREE_23_02_NODE_H

class Node {
public:
    int data;
    Node* next;

    Node() : data(0), next(nullptr) {}

    Node(int value) : data(value), next(nullptr) {}
};

#endif //TREE_23_02_NODE_H