// variadic function template with fold expression
#include <iostream>
#include <cassert>


template<class... Values>
auto sum(Values... values) { return (0 + ... + values); }
int main() {
    assert(sum() == 0);
    assert(sum(2, 4, 6) == 12);
    assert(sum(1.5, 2) == 3.5);
    std::cout << sum(2, 4, 6) << '\n';
}
