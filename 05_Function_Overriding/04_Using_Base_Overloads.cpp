// Demonstrate restoring hidden base overloads with using.
// Expected output:
// Number: 5
// Text: hello
#include <iostream>
using namespace std;

class Base {
public:
    void print(int x) const { cout << "Number: " << x << '\n'; }
};
class Derived : public Base {
public:
    using Base::print;
    void print(const char* s) const { cout << "Text: " << s << '\n'; }
};
int main() {
    Derived d;
    d.print(5);
    d.print("hello");
}
