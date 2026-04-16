#pragma once
#include <iostream>

class Array {
protected:
    static const int MAX_SIZE = 100;
    unsigned char arr[MAX_SIZE];
    int count;

    bool rangeCheck(int index) const;

public:
    Array(int size = 0, unsigned char val = 0);

    virtual ~Array();

    unsigned char& operator[](int index);
    const unsigned char& operator[](int index) const;

    int getSize() const;

    virtual Array* add(const Array* other) const;
    virtual void print() const;
};
