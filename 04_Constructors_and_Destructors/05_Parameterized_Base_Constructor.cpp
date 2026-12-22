#include <iostream>
using namespace std;

class A {
public:
    A(int x) { cout << "Base value: " << x << '\n'; }
};
class B : public A {
public:
    B() : A(100) { cout << "Derived constructor\n"; }
};
int main() {
    B obj;
    return 0;
}
