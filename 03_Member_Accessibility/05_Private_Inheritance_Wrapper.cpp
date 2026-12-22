// Demonstrate private inheritance with a public wrapper.
// Expected output: 2
#include <iostream>
using namespace std;

class Counter {
protected:
    int count = 0;
public:
    void increment() { ++count; }
};
class TicketCounter : private Counter {
public:
    void issue() { increment(); }
    int total() const { return count; }
};
int main() {
    TicketCounter t;
    t.issue();
    t.issue();
    cout << t.total() << '\n';
}
