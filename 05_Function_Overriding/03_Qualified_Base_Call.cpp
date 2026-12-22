// Show an overriding function calling its base implementation.
// Expected output:
// Base behavior
// Extra behavior
#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() const { cout << "Base behavior\n"; }
    virtual ~Base() = default;
};
class Derived : public Base {
public:
    void show() const override {
        Base::show();
        cout << "Extra behavior\n";
    }
};
int main() {
    Derived d;
    d.show();
}
