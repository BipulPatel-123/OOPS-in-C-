#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() = 0;
    virtual ~Animal() = default;
};
class Dog : public Animal {
public:
    void sound() override { cout << "Dog barks\n"; }
};
int main() {
    Dog d;
    d.sound();
    return 0;
}
