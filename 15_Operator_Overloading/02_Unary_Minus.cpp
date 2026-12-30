// unary minus for a vector
#include <iostream>
#include <cassert>


struct Vector {
    int x, y;
    Vector operator-() const { return {-x, -y}; }
};
int main() {
    const Vector a{3, -4};
    Vector b = -a;
    assert(b.x == -3 && b.y == 4);
    std::cout << b.x << ' ' << b.y << '\n';
}
