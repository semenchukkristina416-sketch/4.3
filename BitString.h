#pragma once
#include "Array.h"

class BitString : public Array {
public:
    BitString(int size = 0, unsigned char val = 0);

    Array* add(const Array* other) const override;

    BitString operator&(const BitString& other) const; 
    BitString operator|(const BitString& other) const; 
    BitString operator^(const BitString& other) const; 
    BitString operator~() const;                       

    BitString operator<<(int shift) const; 
    BitString operator>>(int shift) const;

    void print() const override;
};

