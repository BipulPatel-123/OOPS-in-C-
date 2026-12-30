// destructor cleanup during exception unwinding
#include <iostream>
#include <cassert>
#include <stdexcept>

class Scope {
    int& active;
public:
    explicit Scope(int& count) : active(count) { ++active; }
    ~Scope() { --active; }
};
int main() {
    int active = 0;
    try {
        Scope s(active);
        assert(active == 1);
        throw std::runtime_error("Example");
    } catch (const std::exception&) {
        assert(active == 0);
        std::cout << "Cleanup completed\n";
    }
}
