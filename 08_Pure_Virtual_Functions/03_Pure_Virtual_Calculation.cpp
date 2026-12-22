// Implement a pure virtual calculation interface.
// Expected output: 7 12
#include <iostream>
using namespace std;

class Operation {
public:
    virtual int calculate(int a, int b) const = 0;
    virtual ~Operation() = default;
};
class Sum : public Operation {
public:
    int calculate(int a, int b) const override { return a + b; }
};
class Product : public Operation {
public:
    int calculate(int a, int b) const override { return a * b; }
};
int main() {
    Sum s;
    Product p;
    cout << s.calculate(3, 4) << ' ' << p.calculate(3, 4) << '\n';
}
