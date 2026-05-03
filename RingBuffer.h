#pragma once

#include <stdexcept>

class RingBuffer {
private:
    int* data;
    int capacity;
    int head;
    int tail;
    int cur_size;

public:
    RingBuffer(int capacity);
    ~RingBuffer();

    void push_back(int value);
    int pop_front();
    int front() const;
    int size() const;
    void clear();
    bool isEmpty() const;

    friend class Iterator;
};