// custom exception for invalid marks
#include <iostream>
#include <cassert>
#include <stdexcept>

class InvalidMarks : public std::runtime_error {
public:
    InvalidMarks() : std::runtime_error("Marks must be in range 0 to 100") {}
};
class Grade {
    int marks;
public:
    explicit Grade(int n) : marks(n) {
        if (n < 0 || n > 100) throw InvalidMarks();
    }
    int get() const { return marks; }
};
int main() {
    assert(Grade(90).get() == 90);
    bool caught = false;
    try { Grade bad(101); }
    catch (const InvalidMarks& e) { caught = true; std::cout << e.what() << '\n'; }
    assert(caught);
}
