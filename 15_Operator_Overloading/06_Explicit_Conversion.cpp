// explicit class to basic type conversion
#include <iostream>
#include <cassert>


class Metres {
    int value;
public:
    explicit Metres(int n) : value(n) {}
    explicit operator int() const { return value; }
};
int main() {
    const Metres length(25);
    int n = static_cast<int>(length);
    assert(n == 25);
    std::cout << n << '\n';
}
