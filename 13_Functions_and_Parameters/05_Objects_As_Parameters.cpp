// objects as arguments and return values
#include <iostream>
#include <cassert>


class Distance {
    int metres;
public:
    explicit Distance(int n) : metres(n) {}
    int get() const { return metres; }
    Distance combine(const Distance& other) const {
        return Distance(metres + other.metres);
    }
};
int main() {
    const Distance a(12), b(8);
    Distance c = a.combine(b);
    assert(c.get() == 20 && a.get() == 12);
    std::cout << c.get() << '\n';
}
