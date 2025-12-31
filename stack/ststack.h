#pragma once
class ststack {
private:
    int topindex;
    int capacity;
    char* arr;

    void resize();

public:
    ststack();
    ~ststack();
    void push(char x);
    char pop();
    char top();
    bool isEmpty();
};

