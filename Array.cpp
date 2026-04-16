#include "Array.h"
#include <stdexcept>
#include <algorithm>

Array::Array(int size, unsigned char val) {
    count = (size > MAX_SIZE) ? MAX_SIZE : size;
    for (int i = 0; i < MAX_SIZE; ++i) {
        if (i < count) {
            arr[i] = val;
        }
        else {
            arr[i] = 0;
        }
    }
}

Array::~Array() {}

bool Array::rangeCheck(int index) const {
    return index >= 0 && index < count;
}

unsigned char& Array::operator[](int index) {
    if (!rangeCheck(index)) {
        throw std::out_of_range("Індекс за межами масиву");
    }
    return arr[index];
}

const unsigned char& Array::operator[](int index) const {
    if (!rangeCheck(index)) {
        throw std::out_of_range("Індекс за межами масиву");
    }
    return arr[index];
}

int Array::getSize() const {
    return count;
}

Array* Array::add(const Array* other) const {
    int maxSize = std::max(this->count, other->count);
    Array* result = new Array(maxSize);
    for (int i = 0; i < maxSize; ++i) {
        unsigned char val1 = (i < this->count) ? this->arr[i] : 0;
        unsigned char val2 = (i < other->count) ? other->arr[i] : 0;
        (*result)[i] = val1 + val2;
    }
    return result;
}

void Array::print() const {
    for (int i = count - 1; i >= 0; --i) {
        std::cout << (int)arr[i] << " ";
    }
    std::cout << std::endl;
}