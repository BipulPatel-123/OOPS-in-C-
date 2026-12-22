// Compare static dispatch with virtual dispatch.
// Expected output:
// Base first
// Derived second
#include <iostream>
using namespace std;

class Base {
public:
    void first() const { cout << "Base first\n"; }
    virtual void second() const { cout << "Base second\n"; }
    virtual ~Base() = default;
};
class Derived : public Base {
public:
    void first() const { cout << "Derived first\n"; }
    void second() const override { cout << "Derived second\n"; }
};
int main() {
    Derived d;
    Base* p = &d;
    p->first();
    p->second();
}
