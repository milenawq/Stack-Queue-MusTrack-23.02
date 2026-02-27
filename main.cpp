#include <iostream>
#include "Stack.h"
#include "Queue.h"
#include "MusicQueue.h"
#include "MusTrack.h"
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    /* 1. Написати стек (в основі динамічний масив) когда стек заполнится по базовому размеру 15, то добавление елемента приведет к увеличению динамического массива +16*/

    Stack s;

    cout << "Стек пустой? " << s.isEmpty() << endl;

    cout << "\nДобавляем элементы:\n";

    for (int i = 1; i <= 20; i++) {
        s.Push(i);
        cout << "Push: " << i << endl;
    }

    cout << "\nУдаляем 5 элементов \n";

    for (int i = 0; i < 5; i++) {
        s.Pop();
    }

    cout << "\nСтек пустой? " << (s.isEmpty() ? "Да" : "Нет") << endl;

    for (int i = 1; i <= 20; i++) {
        s.Pop();
    }

    cout << "\nСтек пустой? " << (s.isEmpty() ? "Да" : "Нет") << endl;

    /* 2 Написати чергу (в основі список) */

    Queue q;

    int value = 0;

    for (int i = 0; i < 5; ++i)
    {
        cout << "Добавляем " << i + 1 << " элемент в очередь: ";
        cin >> value;

        q.Enqueue(value);
    }

    q.Enqueue(77);
    q.Enqueue(88);
    q.Enqueue(99);

    cout << "\nОчередь пустая? " << (q.isEmpty() ? "Да" : "Нет") << endl;

    while (!q.isEmpty()) {
        q.Dequeue();
    }

    cout << "\nОчередь пустая? " << (q.isEmpty() ? "Да" : "Нет") << endl;

    /* 3. Написати клас MusTrack()////////////////заміняємо const char* name на Mysting name...
    ////////////////////////////////////тобто підключити ваш класс Mysting
    {
    const char* name;
    const char* author;
    const char* duration;
    ....
    }

    Створити музикальну доріжку на базі кільцевої черги, розрахованної на 20 треків.

    Наисати метод, що буде створювати екземпляр черги, додати до доріжки як мінімум 5 треків.
    Написати метод що буде запускати доріжку (цикл що виводить на єкран данні кожного треку),
    кожний трек вилучається з кульцевої, черги та встає в її кінець */

    MusicQueue playlist;

    MusTrack t1(MyString("Another love"), MyString("Tom Odell"), MyString("03:52") );
    MusTrack t2(MyString("Show em"), MyString("Toxis"), MyString("2:35"));
    MusTrack t3(MyString("NOBODY"), MyString("Aarne"), MyString("2:45"));
    MusTrack t4(MyString("Пусто"), MyString("OG Buda"), MyString("3:10"));
    MusTrack t5(MyString("Friends"), MyString("Chase Atlantic"), MyString("3:45"));

    playlist.Enqueue(t1);
    playlist.Enqueue(t2);
    playlist.Enqueue(t3);
    playlist.Enqueue(t4);
    playlist.Enqueue(t5);

    cout << "Наша доріжка: " << endl;
    playlist.Play();

    playlist.Dequeue();
    playlist.Dequeue();

    cout << "Доріжка після видалення 2 треків:" << endl;
    playlist.Play();

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}