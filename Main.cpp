#include <iostream>
#include "RingBuffer.h"
#include "Iterator.h"

int main() {
    RingBuffer buffer(5);

    std::cout << "isEmpty: " << buffer.isEmpty() << std::endl;
    std::cout << "size: " << buffer.size() << std::endl;

    buffer.push_back(10);
    buffer.push_back(20);
    buffer.push_back(30);

    std::cout << "size: " << buffer.size() << std::endl;
    std::cout << "front: " << buffer.front() << std::endl;

    Iterator iter(buffer);

    std::cout << "elements: ";
    for (iter.start(); !iter.finish(); iter.next()) {
        std::cout << iter.getValue() << " ";
    }
    std::cout << std::endl;

    std::cout << "pop: " << buffer.pop_front() << std::endl;
    std::cout << "pop: " << buffer.pop_front() << std::endl;
    std::cout << "size: " << buffer.size() << std::endl;

    buffer.push_back(40);
    buffer.push_back(50);

    buffer.clear();
    std::cout << "size after clear: " << buffer.size() << std::endl;
    std::cout << "isEmpty: " << buffer.isEmpty() << std::endl;

    RingBuffer cyclic(3);
    cyclic.push_back(1);
    cyclic.push_back(2);
    cyclic.push_back(3);
    cyclic.pop_front();
    cyclic.push_back(4);

    Iterator it2(cyclic);
    std::cout << "cyclic: ";
    for (it2.start(); !it2.finish(); it2.next()) {
        std::cout << it2.getValue() << " ";
    }
    std::cout << std::endl;

    RingBuffer small(2);
    small.push_back(1);
    small.push_back(2);

    try {
        small.push_back(3);
    }
    catch (const std::overflow_error& e) {
        std::cout << "exception: " << e.what() << std::endl;
    }

    RingBuffer empty(3);
    try {
        empty.pop_front();
    }
    catch (const std::underflow_error& e) {
        std::cout << "exception: " << e.what() << std::endl;
    }

    return 0;
}