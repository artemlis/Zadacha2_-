#include "RingBuffer.h"

RingBuffer::RingBuffer(int capacity) : capacity(capacity), head(0), tail(0), cur_size(0) {
    if (capacity <= 0) {
        throw std::invalid_argument("Размер буфера должен быть положительным");
    }
    data = new int[capacity];
}

RingBuffer::~RingBuffer() {
    delete[] data;
}

void RingBuffer::push_back(int value) {
    if (cur_size == capacity) {
        throw std::overflow_error("Очередь переполнена");
    }
    data[tail] = value;
    tail = (tail + 1) % capacity;
    cur_size++;
}

int RingBuffer::pop_front() {
    if (cur_size == 0) {
        throw std::underflow_error("Очередь пуста");
    }
    int value = data[head];
    head = (head + 1) % capacity;
    cur_size--;
    return value;
}

int RingBuffer::front() const {
    if (cur_size == 0) {
        throw std::underflow_error("Очередь пуста");
    }
    return data[head];
}

int RingBuffer::size() const {
    return cur_size;
}

void RingBuffer::clear() {
    head = 0;
    tail = 0;
    cur_size = 0;
}

bool RingBuffer::isEmpty() const {
    return cur_size == 0;
}