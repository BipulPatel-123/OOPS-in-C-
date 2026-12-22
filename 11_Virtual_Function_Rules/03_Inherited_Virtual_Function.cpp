// Show virtual behavior inherited through multiple levels.
// Expected output: C
#include <iostream>
using namespace std;

class A {
public:
    virtual void show() const { cout << "A\n"; }
    virtual ~A() = default;
};
class B : public A {
public:
    void show() const override { cout << "B\n"; }
};
class C : public B {
public:
    void show() const override { cout << "C\n"; }
};
int main() {
    C c;
    A& ref = c;
    ref.show();
}
