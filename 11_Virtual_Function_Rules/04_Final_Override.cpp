// Demonstrate final virtual method restriction.
// Expected output: Final implementation
#include <iostream>
using namespace std;

class Base {
public:
    virtual void run() const { cout << "Base\n"; }
    virtual ~Base() = default;
};
class Middle : public Base {
public:
    void run() const override final { cout << "Final implementation\n"; }
};
class Last : public Middle {
    // run() cannot be overridden here because it is final.
};
int main() {
    Last obj;
    Base& ref = obj;
    ref.run();
}
