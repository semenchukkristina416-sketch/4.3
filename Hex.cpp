#include "Hex.h"
#include <stdexcept>
#include <algorithm>

Hex::Hex(int size, unsigned char val) : Array(size, val % 16) {}

Array* Hex::add(const Array* other) const {
    const Hex* hOther = dynamic_cast<const Hex*>(other);
    if (!hOther) {
        throw std::invalid_argument("Несумісні типи для додавання Hex");
    }

    int maxSize = std::max(this->count, hOther->count);
    Hex* result = new Hex(maxSize);
    unsigned char carry = 0;

    for (int i = 0; i < maxSize; ++i) {
        unsigned char d1 = (i < this->count) ? this->arr[i] : 0;
        unsigned char d2 = (i < hOther->count) ? hOther->arr[i] : 0;
        unsigned char sum = d1 + d2 + carry;
        (*result)[i] = sum % 16;
        carry = sum / 16;
    }
    if (carry > 0 && result->count < MAX_SIZE) {
        result->arr[result->count++] = carry;
    }
    return result;
}

bool Hex::operator==(const Hex& other) const {
    if (this->count != other.count) return false;
    for (int i = 0; i < count; ++i) {
        if (this->arr[i] != other.arr[i]) return false;
    }
    return true;
}

void Hex::print() const {
    for (int i = count - 1; i >= 0; --i) {
        if (arr[i] < 10) {
            std::cout << (int)arr[i];
        }
        else {
            std::cout << (char)('A' + (arr[i] - 10));
        }
    }
    std::cout << std::endl;
}