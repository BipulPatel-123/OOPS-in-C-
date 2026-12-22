#include <iostream>
using namespace std;

class Animal {
public:
    Animal() { cout << "Base class constructor\n"; }
};
class Dog : public Animal {
public:
    Dog() { cout << "Derived class constructor\n"; }
};
int main() {
    Dog d;
    return 0;
}
