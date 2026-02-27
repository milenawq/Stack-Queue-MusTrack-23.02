//
// Created by Milena on 26.02.2026.
//

#include "MusicQueue.h"
#include <iostream>
using namespace std;


MusicQueue::MusicQueue() : start(0), end(-1), count(0) {}

bool MusicQueue::isEmpty() const {
    if (count == 0)
        return true;
    else
        return false;
}

bool MusicQueue::isFull() const {
    if (count == SIZE)
        return true;
    else
        return false;

}

void MusicQueue::Enqueue(const MusTrack& track) {
    if (isFull()) {
        cout << "Черга заповнена! " << endl;
        return;
    }

    end = (end + 1) % SIZE;
    tracks[end] = track;
    count++;
}

void MusicQueue::Dequeue() {
    if (isEmpty()) {
        cout << "Черга порожня" << endl;
        return;
    }

    start = (start + 1) % SIZE;
    count--;
}

void MusicQueue::Play() {
    if (isEmpty())
    {
        cout << "Черга порожня" << endl;
        return;
    }

    int size = count;

    for (int i = 0; i < size; ++i)
    {
        tracks[start].Print();

        MusTrack temp = tracks[start];
        Dequeue();
        Enqueue(temp);
    }
}
