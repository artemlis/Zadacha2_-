#include "Iterator.h"

Iterator::Iterator(const RingBuffer& buffer) : buffer(buffer), current(buffer.head), passed(0) {}

void Iterator::start() {
    current = buffer.head;
    passed = 0;
}

void Iterator::next() {
    if (finish()) {
        throw std::out_of_range("Итератор достиг конца очереди");
    }
    current = (current + 1) % buffer.capacity;
    passed++;
}

bool Iterator::finish() const {
    return passed >= buffer.cur_size;
}

int Iterator::getValue() const {
    if (finish()) {
        throw std::out_of_range("Нет элементов для получения");
    }
    return buffer.data[current];
}