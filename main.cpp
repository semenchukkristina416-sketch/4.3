#include <iostream>
#include <typeinfo>
#include "BitString.h"
#include "Hex.h"

using namespace std;

int main() {

    setlocale(LC_ALL, "Ukrainian");

    cout << "=== Тестування BitString ===" << endl;

    Array* b1 = new BitString(4);
    Array* b2 = new BitString(4);

   
    (*b1)[0] = 1; (*b1)[1] = 1; (*b1)[2] = 0; (*b1)[3] = 1;
    (*b2)[0] = 1; (*b2)[1] = 0; (*b2)[2] = 1; (*b2)[3] = 0;

    cout << "BitString 1: "; b1->print();
    cout << "BitString 2: "; b2->print();

    Array* sumBits = b1->add(b2);
    cout << "Сума (поліморфно): "; sumBits->print();
    cout << " тип sumBits: " << typeid(*sumBits).name() << endl << endl;

    BitString bit1(4); bit1[0] = 1; bit1[1] = 1; bit1[2] = 0; bit1[3] = 1;
    BitString bit2(4); bit2[0] = 1; bit2[1] = 0; bit2[2] = 1; bit2[3] = 0;

    BitString bitAnd = bit1 & bit2;
    cout << "AND (&): "; bitAnd.print();

    BitString bitXor = bit1 ^ bit2;
    cout << "XOR (^): "; bitXor.print();

    BitString bitNot = ~bit1;
    cout << "NOT (~b1): "; bitNot.print();

    BitString bitShift = bit1 << 2;
    cout << "Зсув b1 ліворуч (<< 2): "; bitShift.print();

    cout << "\n=== Тестування Hex ===" << endl;
    Array* h1 = new Hex(3);
    Array* h2 = new Hex(3);

    // FFF + 001 = 1000
    (*h1)[0] = 15; (*h1)[1] = 15; (*h1)[2] = 15;
    (*h2)[0] = 1;  (*h2)[1] = 0;  (*h2)[2] = 0;

    cout << "Hex 1: "; h1->print();
    cout << "Hex 2: "; h2->print();

    Array* sumHex = h1->add(h2);
    cout << "Сума (поліморфно): "; sumHex->print();
    cout << "RTTI тип sumHex: " << typeid(*sumHex).name() << endl;

    delete b1;
    delete b2;
    delete sumBits;
    delete h1;
    delete h2;
    delete sumHex;

    return 0;
}