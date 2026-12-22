// Add computer component composition example.
// Expected output:
// Loading memory
// Processing
#include <iostream>
using namespace std;

class Processor {
public:
    void run() const { cout << "Processing\n"; }
};
class Memory {
public:
    void load() const { cout << "Loading memory\n"; }
};
class Computer {
    Processor cpu;
    Memory ram;
public:
    void boot() const {
        ram.load();
        cpu.run();
    }
};
int main() {
    Computer c;
    c.boot();
}
