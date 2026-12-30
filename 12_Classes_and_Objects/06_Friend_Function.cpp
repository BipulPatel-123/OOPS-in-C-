// friend function for private data
#include <iostream>
#include <cassert>


class Box {
    int length;
public:
    explicit Box(int n) : length(n) {}
    friend bool larger(const Box& a, const Box& b);
};
bool larger(const Box& a, const Box& b) {
    return a.length > b.length;
}
int main() {
    Box a(9), b(5);
    assert(larger(a, b) && !larger(b, a));
    std::cout << std::boolalpha << larger(a, b) << '\n';
}
