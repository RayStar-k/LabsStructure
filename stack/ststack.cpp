#include "ststack.h"
ststack::ststack() : topindex(-1), capacity(10) {
    arr = new char[capacity];
}

ststack::~ststack() {
    delete[] arr;
}

void ststack::resize() {
    capacity *= 2;
    char* newArr = new char[capacity];

    //realloc
    for (int i = 0; i <= topindex; i++) {
        newArr[i] = arr[i];
    }
    delete[] arr;
    arr = newArr;
}

void ststack::push(char x) {
    if (topindex + 1 == capacity) {
        resize(); // Увеличиваем размер массива при необходимости
    }
    arr[++topindex] = x;
}

char ststack::pop() {
    if (isEmpty()) {
        return 0; // Возвращаем 0, если стек пуст
    }
    return arr[topindex--];
}

char ststack::top() {
    if (isEmpty()) {
        return 0; // Возвращаем 0, если стек пуст
    }
    return arr[topindex];
}




bool ststack::isEmpty() {
    return topindex == -1;
}