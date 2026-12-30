// generic maximum function
#include <iostream>
#include <cassert>
#include <string>

template<class T>
T maximum(T a, T b) { return a < b ? b : a; }
int main() {
    assert(maximum(3, 8) == 8);
    assert(maximum(2.5, 1.0) == 2.5);
    assert(maximum(std::string("abc"), std::string("xyz")) == "xyz");
    std::cout << maximum(3, 8) << '\n';
}
