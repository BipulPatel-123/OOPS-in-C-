// Explain declaration-order member initialization.
// Expected output:
// First
// Second
// Container
#include <iostream>
using namespace std;

class Member {
public:
    explicit Member(const char* name) { cout << name << '\n'; }
};
class Container {
    Member first;
    Member second;
public:
    Container() : first("First"), second("Second") {
        cout << "Container\n";
    }
};
int main() {
    Container c;
}
