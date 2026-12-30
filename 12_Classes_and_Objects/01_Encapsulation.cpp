// encapsulation with validated marks
#include <iostream>
#include <cassert>


class Student {
    int marks = 0;
public:
    bool setMarks(int value) {
        if (value < 0 || value > 100) return false;
        marks = value;
        return true;
    }
    int getMarks() const { return marks; }
};
int main() {
    Student s;
    assert(s.setMarks(85));
    assert(!s.setMarks(110));
    assert(s.getMarks() == 85);
    std::cout << s.getMarks() << '\n';
}
