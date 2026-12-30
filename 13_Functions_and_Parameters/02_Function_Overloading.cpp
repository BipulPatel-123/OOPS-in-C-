// function overloading by argument type
#include <iostream>
#include <cassert>


class Calculator {
public:
    int add(int a, int b) const { return a + b; }
    double add(double a, double b) const { return a + b; }
};
int main() {
    Calculator c;
    assert(c.add(3, 5) == 8);
    assert(c.add(1.5, 2.5) == 4.0);
    std::cout << c.add(3, 5) << ' ' << c.add(1.5, 2.5) << '\n';
}
