// Trace composed member lifetime.
// Expected output:
// Part created
// Machine created
// Machine destroyed
// Part destroyed
#include <iostream>
using namespace std;

class Part {
public:
    Part() { cout << "Part created\n"; }
    ~Part() { cout << "Part destroyed\n"; }
};
class Machine {
    Part p;
public:
    Machine() { cout << "Machine created\n"; }
    ~Machine() { cout << "Machine destroyed\n"; }
};
int main() {
    Machine m;
}
