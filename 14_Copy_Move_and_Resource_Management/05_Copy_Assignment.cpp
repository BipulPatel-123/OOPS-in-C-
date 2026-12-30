// copy assignment and chained assignment
#include <iostream>
#include <cassert>


class Score {
    int points;
public:
    explicit Score(int n) : points(n) {}
    Score& operator=(const Score& other) {
        if (this != &other) points = other.points;
        return *this;
    }
    int get() const { return points; }
};
int main() {
    Score a(1), b(2), c(9);
    a = b = c;
    assert(a.get() == 9 && b.get() == 9);
    std::cout << a.get() << ' ' << b.get() << '\n';
}
