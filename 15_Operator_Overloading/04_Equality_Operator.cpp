// equality operator for points
#include <iostream>
#include <cassert>


struct Point {
    int x, y;
    bool operator==(const Point& b) const { return x == b.x && y == b.y; }
};
int main() {
    const Point a{1, 2}, b{1, 2}, c{2, 1};
    assert(a == b && !(a == c));
    std::cout << std::boolalpha << (a == b) << '\n';
}
