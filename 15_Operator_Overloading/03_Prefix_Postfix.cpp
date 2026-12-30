// prefix and postfix increment
#include <iostream>
#include <cassert>


class Counter {
    int value = 0;
public:
    Counter& operator++() { ++value; return *this; }
    Counter operator++(int) { Counter old = *this; ++value; return old; }
    int get() const { return value; }
};
int main() {
    Counter a;
    assert((++a).get() == 1);
    Counter old = a++;
    assert(old.get() == 1 && a.get() == 2);
    std::cout << old.get() << ' ' << a.get() << '\n';
}
