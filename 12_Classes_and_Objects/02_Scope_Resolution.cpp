// out-of-class member definition
#include <iostream>
#include <cassert>


class Rectangle {
    int width, height;
public:
    Rectangle(int w, int h);
    int area() const;
};
Rectangle::Rectangle(int w, int h) : width(w), height(h) {}
int Rectangle::area() const { return width * height; }
int main() {
    Rectangle r(4, 6);
    assert(r.area() == 24);
    std::cout << r.area() << '\n';
}
