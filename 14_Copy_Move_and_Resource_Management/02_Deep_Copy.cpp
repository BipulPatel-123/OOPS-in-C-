// deep copying dynamically allocated data
#include <iostream>
#include <cassert>
#include <memory>

class Number {
    std::unique_ptr<int> value;
public:
    explicit Number(int n) : value(std::make_unique<int>(n)) {}
    Number(const Number& other) : value(std::make_unique<int>(*other.value)) {}
    Number& operator=(const Number& other) {
        if (this != &other) value = std::make_unique<int>(*other.value);
        return *this;
    }
    int get() const { return *value; }
    void set(int n) { *value = n; }
};
int main() {
    Number a(10), b(a), c(0);
    c = a; b.set(20); c.set(30); a = a;
    assert(a.get() == 10 && b.get() == 20 && c.get() == 30);
    std::cout << a.get() << ' ' << b.get() << ' ' << c.get() << '\n';
}
