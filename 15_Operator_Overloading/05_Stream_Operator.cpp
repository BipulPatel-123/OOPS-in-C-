// stream insertion operator for objects
#include <iostream>
#include <cassert>
#include <sstream>
#include <string>

class Student {
    std::string name;
    int roll;
public:
    Student(std::string n, int r) : name(n), roll(r) {}
    friend std::ostream& operator<<(std::ostream& out, const Student& s) {
        return out << s.roll << ": " << s.name;
    }
};
int main() {
    Student s("Asha", 12);
    std::ostringstream out;
    out << s;
    assert(out.str() == "12: Asha");
    std::cout << s << '\n';
}
