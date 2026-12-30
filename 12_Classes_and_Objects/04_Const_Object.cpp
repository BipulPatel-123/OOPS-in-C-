// const object and member functions
#include <iostream>
#include <cassert>


class Point {
    int x, y;
public:
    Point(int a, int b) : x(a), y(b) {}
    int sum() const { return x + y; }
    void shift(int dx) { x += dx; }
};
int main() {
    const Point p(3, 4);
    assert(p.sum() == 7);
    std::cout << p.sum() << '\n';
}
