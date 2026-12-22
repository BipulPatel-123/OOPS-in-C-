#include <iostream>
using namespace std;

class Father {
public:
    void house() { cout << "Father has a house\n"; }
};
class Mother {
public:
    void gold() { cout << "Mother has gold\n"; }
};
class Child : public Father, public Mother {
public:
    void education() { cout << "Child is studying\n"; }
};
int main() {
    Child c;
    c.house();
    c.gold();
    c.education();
    return 0;
}
