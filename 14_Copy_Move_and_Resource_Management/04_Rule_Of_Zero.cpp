// rule of zero using vector storage
#include <iostream>
#include <cassert>
#include <vector>

class Marks {
    std::vector<int> values;
public:
    void add(int n) { values.push_back(n); }
    std::size_t size() const { return values.size(); }
};
int main() {
    Marks a; a.add(70);
    Marks b = a; b.add(90);
    assert(a.size() == 1 && b.size() == 2);
    std::cout << a.size() << ' ' << b.size() << '\n';
}
