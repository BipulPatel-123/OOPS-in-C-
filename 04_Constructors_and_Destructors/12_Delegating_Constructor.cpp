// Add constructor delegation example.
// Expected output: 27
#include <iostream>
using namespace std;

class Box {
    int size;
public:
    explicit Box(int s) : size(s) {}
    Box() : Box(3) {}
    int volume() const { return size * size * size; }
};
int main() {
    Box b;
    cout << b.volume() << '\n';
}
