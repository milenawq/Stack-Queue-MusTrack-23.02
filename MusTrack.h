//
// Created by Milena on 26.02.2026.
//

#ifndef TREE_23_02_MUSTRACK_H
#define TREE_23_02_MUSTRACK_H
#include "MyString.h"

class MusTrack {
    MyString name;
    MyString author;
    MyString duration;

public:
    MusTrack();
    MusTrack(const MyString& nm, const MyString& at, const MyString& dr);

    const MyString getName() const;
    const MyString getAuthor() const;
    const MyString getDuration() const;

    void Print();
};

#endif //TREE_23_02_MUSTRACK_H