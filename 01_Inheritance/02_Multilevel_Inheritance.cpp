#include <iostream>
using namespace std;

class Grandfather {
public:
    void house() { cout << "Grandfather has a house\n"; }
};
class Father : public Grandfather {
public:
    void car() { cout << "Father has a car\n"; }
};
class Son : public Father {
public:
    void bike() { cout << "Son has a bike\n"; }
};
int main() {
    Son s;
    s.house();
    s.car();
    s.bike();
    return 0;
}
