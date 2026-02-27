//
// Created by Milena on 26.02.2026.
//

#ifndef TREE_23_02_MUSICQUEUE_H
#define TREE_23_02_MUSICQUEUE_H
#include "MusTrack.h"

class MusicQueue {
    static const int SIZE = 20;
    MusTrack tracks[SIZE];
    int start;
    int end;
    int count;

public:
    MusicQueue();
    bool isEmpty() const;
    bool isFull() const;
    void Enqueue(const MusTrack& track);
    void Dequeue();
    void Play();
};

#endif //TREE_23_02_MUSICQUEUE_H