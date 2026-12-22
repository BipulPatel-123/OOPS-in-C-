// Demonstrate virtual destruction with unique ownership.
// Expected output:
// Derived cleanup
// Base cleanup
#include <iostream>
#include <memory>
using namespace std;

class Base {
public:
    virtual ~Base() { cout << "Base cleanup\n"; }
};
class Derived : public Base {
public:
    ~Derived() override { cout << "Derived cleanup\n"; }
};
int main() {
    unique_ptr<Base> p(new Derived);
}
