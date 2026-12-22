// Explain object slicing versus reference binding.
// Expected output:
// Base
// Derived
#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() const { cout << "Base\n"; }
    virtual ~Base() = default;
};
class Derived : public Base {
public:
    void show() const override { cout << "Derived\n"; }
};
int main() {
    Derived d;
    Base copy = d;
    Base& ref = d;
    copy.show();
    ref.show();
}
