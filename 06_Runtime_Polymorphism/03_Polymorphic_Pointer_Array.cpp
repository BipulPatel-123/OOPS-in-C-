// Iterate polymorphic objects through base pointers.
// Expected output:
// Piano
// Drum
#include <iostream>
using namespace std;

class Instrument {
public:
    virtual void play() const = 0;
    virtual ~Instrument() = default;
};
class Piano : public Instrument {
public:
    void play() const override { cout << "Piano\n"; }
};
class Drum : public Instrument {
public:
    void play() const override { cout << "Drum\n"; }
};
int main() {
    Piano p;
    Drum d;
    Instrument* instruments[] = {&p, &d};
    for (Instrument* i : instruments) i->play();
}
