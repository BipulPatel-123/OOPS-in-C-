// class template for a pair of values
#include <iostream>
#include <cassert>
#include <string>

template<class T, class U>
class Pair {
    T first;
    U second;
public:
    Pair(T a, U b) : first(a), second(b) {}
    const T& getFirst() const { return first; }
    const U& getSecond() const { return second; }
};
int main() {
    Pair<int, std::string> p(5, "CSE");
    assert(p.getFirst() == 5 && p.getSecond() == "CSE");
    std::cout << p.getFirst() << ' ' << p.getSecond() << '\n';
}
