// Trace multiple base construction and destruction.
// Expected output:
// +A
// +B
// +C
// -C
// -B
// -A
#include <iostream>
using namespace std;

class A {
public:
    A() { cout << "+A\n"; }
    ~A() { cout << "-A\n"; }
};
class B {
public:
    B() { cout << "+B\n"; }
    ~B() { cout << "-B\n"; }
};
class C : public A, public B {
public:
    C() { cout << "+C\n"; }
    ~C() { cout << "-C\n"; }
};
int main() {
    C c;
}
