// RAII scope-based resource cleanup
#include <iostream>
#include <cassert>
#include <memory>

struct Resource {
    int& live;
    explicit Resource(int& count) : live(count) { ++live; }
    ~Resource() { --live; }
};
int main() {
    int live = 0;
    {
        auto resource = std::make_unique<Resource>(live);
        assert(live == 1);
    }
    assert(live == 0);
    std::cout << "Resources remaining: " << live << '\n';
}
