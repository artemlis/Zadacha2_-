#pragma once

#include "RingBuffer.h"
#include <stdexcept>

class Iterator {
private:
    const RingBuffer& buffer;
    int current;
    int passed;

public:
    Iterator(const RingBuffer& buffer);
    void start();
    void next();
    bool finish() const;
    int getValue() const;
};