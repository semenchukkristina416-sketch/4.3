#include "BitString.h"
#include <stdexcept>
#include <algorithm>

BitString::BitString(int size, unsigned char val) : Array(size, val > 0 ? 1 : 0) {}

Array* BitString::add(const Array* other) const {
    const BitString* bsOther = dynamic_cast<const BitString*>(other);
    if (!bsOther) {
        throw std::invalid_argument("Несумісні типи для додавання BitString");
    }

    int maxSize = std::max(this->count, bsOther->count);
    BitString* result = new BitString(maxSize);
    unsigned char carry = 0;

    for (int i = 0; i < maxSize; ++i) {
        unsigned char bit1 = (i < this->count) ? this->arr[i] : 0;
        unsigned char bit2 = (i < bsOther->count) ? bsOther->arr[i] : 0;
        unsigned char sum = bit1 + bit2 + carry;
        (*result)[i] = sum % 2;
        carry = sum / 2;
    }
    if (carry > 0 && maxSize < MAX_SIZE) {
        result->arr[result->count++] = carry;
    }
    return result;
}

BitString BitString::operator&(const BitString& other) const {
    int maxSize = std::max(this->count, other.count);
    BitString res(maxSize);
    for (int i = 0; i < maxSize; ++i) {
        unsigned char b1 = (i < this->count) ? this->arr[i] : 0;
        unsigned char b2 = (i < other.count) ? other.arr[i] : 0;
        res[i] = b1 & b2;
    }
    return res;
}

BitString BitString::operator|(const BitString& other) const {
    int maxSize = std::max(this->count, other.count);
    BitString res(maxSize);
    for (int i = 0; i < maxSize; ++i) {
        unsigned char b1 = (i < this->count) ? this->arr[i] : 0;
        unsigned char b2 = (i < other.count) ? other.arr[i] : 0;
        res[i] = b1 | b2;
    }
    return res;
}

BitString BitString::operator^(const BitString& other) const {
    int maxSize = std::max(this->count, other.count);
    BitString res(maxSize);
    for (int i = 0; i < maxSize; ++i) {
        unsigned char b1 = (i < this->count) ? this->arr[i] : 0;
        unsigned char b2 = (i < other.count) ? other.arr[i] : 0;
        res[i] = b1 ^ b2;
    }
    return res;
}

BitString BitString::operator~() const {
    BitString res(this->count);
    for (int i = 0; i < this->count; ++i) {
        res[i] = (this->arr[i] == 0) ? 1 : 0;
    }
    return res;
}

BitString BitString::operator<<(int shift) const {
    BitString res(this->count);
    for (int i = shift; i < count; ++i) {
        res[i] = this->arr[i - shift];
    }
    return res;
}

BitString BitString::operator>>(int shift) const {
    BitString res(this->count);
    for (int i = 0; i < count - shift; ++i) {
        res[i] = this->arr[i + shift];
    }
    return res;
}

void BitString::print() const {
    for (int i = count - 1; i >= 0; --i) {
        std::cout << (int)arr[i];
    }
    std::cout << std::endl;
}
