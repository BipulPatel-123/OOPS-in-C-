// Demonstrate safe checked downcasting.
// Expected output:
// Derived method
// Not derived
#include <iostream>
using namespace std;

class Base {
public:
    virtual ~Base() = default;
};
class Derived : public Base {
public:
    void extra() const { cout << "Derived method\n"; }
};
void tryExtra(Base* p) {
    if (Derived* d = dynamic_cast<Derived*>(p)) d->extra();
    else cout << "Not derived\n";
}
int main() {
    Base b;
    Derived d;
    tryExtra(&d);
    tryExtra(&b);
}
