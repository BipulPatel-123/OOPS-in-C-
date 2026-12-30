// inline member and standalone functions
#include <iostream>
#include <cassert>


inline int square(int n) { return n * n; }
class Cube {
public:
    inline int volume(int n) const { return square(n) * n; }
};
int main() {
    Cube c;
    assert(square(4) == 16);
    assert(c.volume(3) == 27);
    std::cout << square(4) << ' ' << c.volume(3) << '\n';
}
