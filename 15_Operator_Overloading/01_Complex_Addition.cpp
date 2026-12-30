// binary addition for complex numbers
#include <iostream>
#include <cassert>


class Complex {
    int real, imag;
public:
    Complex(int r, int i) : real(r), imag(i) {}
    Complex operator+(const Complex& b) const {
        return Complex(real + b.real, imag + b.imag);
    }
    int re() const { return real; }
    int im() const { return imag; }
};
int main() {
    const Complex a(2, 3), b(4, 5);
    Complex c = a + b;
    assert(c.re() == 6 && c.im() == 8);
    std::cout << c.re() << "+" << c.im() << "i\n";
}
