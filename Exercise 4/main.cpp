#include <iostream>
using namespace std;

class BitMask {
    unsigned int value;
public:
    BitMask(unsigned int v) : value(v) {}

    BitMask operator|(const BitMask& other) const {
        return BitMask(value | other.value);
    }

    BitMask operator&(const BitMask& other) const {
        return BitMask(value & other.value);
    }

    BitMask operator~() const {
        return BitMask(~value);
    }

    unsigned int getValue() const {
        return value;
    }
};

int main() {
    BitMask a(10);
    BitMask b(12);

    BitMask orResult = a | b;
    BitMask andResult = a & b;
    BitMask notResult = ~a;

    cout << "a = 10" << endl;
    cout << "b = 12" << endl;
    cout << "a | b = " << orResult.getValue() << endl;
    cout << "a & b = " << andResult.getValue() << endl;
    cout << "~a = " << notResult.getValue() << endl;

    return 0;
}
