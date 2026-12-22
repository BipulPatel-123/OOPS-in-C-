// Show component initialization through composition.
// Expected output: 9
#include <iostream>
using namespace std;

class Clock {
    int hour;
public:
    explicit Clock(int h) : hour(h) {}
    int readHour() const { return hour; }
};
class Watch {
    Clock clock;
public:
    explicit Watch(int h) : clock(h) {}
    void display() const { cout << clock.readHour() << '\n'; }
};
int main() {
    Watch w(9);
    w.display();
}
