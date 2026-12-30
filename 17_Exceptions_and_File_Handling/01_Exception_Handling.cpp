// division with validated denominator
#include <iostream>
#include <cassert>
#include <stdexcept>

double divide(double a, double b) {
    if (b == 0) throw std::invalid_argument("Denominator cannot be zero");
    return a / b;
}
int main() {
    assert(divide(10, 2) == 5);
    bool caught = false;
    try { divide(1, 0); }
    catch (const std::invalid_argument& e) {
        caught = true; std::cout << e.what() << '\n';
    }
    assert(caught);
}
