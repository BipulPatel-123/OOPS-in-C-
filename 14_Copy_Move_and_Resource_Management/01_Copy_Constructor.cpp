// copy constructor with independent state
#include <iostream>
#include <cassert>
#include <string>

class Book {
    std::string title;
public:
    explicit Book(const std::string& name) : title(name) {}
    Book(const Book& other) : title(other.title) {}
    void rename(const std::string& name) { title = name; }
    const std::string& get() const { return title; }
};
int main() {
    Book a("OOP"), b(a);
    b.rename("DSA");
    assert(a.get() == "OOP" && b.get() == "DSA");
    std::cout << a.get() << ' ' << b.get() << '\n';
}
