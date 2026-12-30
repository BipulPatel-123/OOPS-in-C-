// move constructor with unique ownership
#include <iostream>
#include <cassert>
#include <memory>
#include <utility>

class Owner {
    std::unique_ptr<int> value;
public:
    explicit Owner(int n) : value(std::make_unique<int>(n)) {}
    Owner(Owner&& other) noexcept : value(std::move(other.value)) {}
    bool hasValue() const { return static_cast<bool>(value); }
    int get() const { return *value; }
};
int main() {
    Owner a(42), b(std::move(a));
    assert(!a.hasValue() && b.get() == 42);
    std::cout << b.get() << '\n';
}
