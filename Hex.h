#pragma once
#include "Array.h"

class Hex : public Array {
public:
    Hex(int size = 0, unsigned char val = 0);

    Array* add(const Array* other) const override;

    bool operator==(const Hex& other) const;

    void print() const override;
};
