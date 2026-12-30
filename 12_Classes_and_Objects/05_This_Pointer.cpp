// this pointer and method chaining
#include <iostream>
#include <cassert>


class Counter {
    int value = 0;
public:
    Counter& add(int value) {
        this->value += value;
        return *this;
    }
    int get() const { return value; }
};
int main() {
    Counter c;
    c.add(5).add(7);
    assert(c.get() == 12);
    std::cout << c.get() << '\n';
}
