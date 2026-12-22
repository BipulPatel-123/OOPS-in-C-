// Demonstrate an intermediate abstract derived class.
// Expected output:
// Started
// Stopped
#include <iostream>
using namespace std;

class Device {
public:
    virtual void start() const = 0;
    virtual void stop() const = 0;
    virtual ~Device() = default;
};
class HalfDevice : public Device {
public:
    void start() const override { cout << "Started\n"; }
};
class CompleteDevice : public HalfDevice {
public:
    void stop() const override { cout << "Stopped\n"; }
};
int main() {
    CompleteDevice d;
    d.start();
    d.stop();
}
