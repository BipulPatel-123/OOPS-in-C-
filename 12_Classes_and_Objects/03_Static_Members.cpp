// static object counter
#include <iostream>
#include <cassert>


class Ticket {
    static int next;
    int id;
public:
    Ticket() : id(++next) {}
    int number() const { return id; }
    static int issued() { return next; }
};
int Ticket::next = 0;
int main() {
    Ticket a, b;
    assert(a.number() == 1 && b.number() == 2);
    assert(Ticket::issued() == 2);
    std::cout << Ticket::issued() << '\n';
}
