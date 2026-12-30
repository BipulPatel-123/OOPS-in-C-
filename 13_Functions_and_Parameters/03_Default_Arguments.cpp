// default function arguments
#include <iostream>
#include <cassert>


int perimeter(int length, int width = 4) {
    return 2 * (length + width);
}
int main() {
    assert(perimeter(6) == 20);
    assert(perimeter(6, 2) == 16);
    std::cout << perimeter(6) << ' ' << perimeter(6, 2) << '\n';
}
