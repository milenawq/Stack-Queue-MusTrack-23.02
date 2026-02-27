//
// Created by Milena on 26.02.2026.
//

#include "MusTrack.h"
#include <iostream>
using namespace std;


MusTrack::MusTrack() : name(), author(), duration() {}

MusTrack::MusTrack(const MyString& nm, const MyString& at, const MyString& dr) : name(nm), author(at), duration(dr) {}

const MyString MusTrack::getName() const {
    return name;
}

const MyString MusTrack::getAuthor() const {
    return author;
}

const MyString MusTrack::getDuration() const {
    return duration;
}

void MusTrack::Print() {
    cout << "Назва: " << name << ", Автор: " << author << ", Тривалість: " << duration << endl;
}

