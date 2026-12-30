// safe numeric parsing using string streams
#include <iostream>
#include <cassert>
#include <sstream>
#include <string>

bool parse(const std::string& text, int& result) {
    std::istringstream in(text);
    int n;
    if (!(in >> n)) return false;
    in >> std::ws;
    if (!in.eof()) return false;
    result = n;
    return true;
}
int main() {
    int n = 0;
    assert(parse("42", n) && n == 42);
    assert(!parse("12abc", n) && n == 42);
    std::cout << n << '\n';
}
