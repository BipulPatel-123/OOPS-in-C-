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
class Cat : public Animal {
public:
    void sound() override { cout << "Cat meows\n"; }
};
class Cow : public Animal {
public:
    void sound() override { cout << "Cow moos\n"; }
};
int main() {
    Dog d;
    Cat c;
    Cow w;
    d.sound();
    c.sound();
    w.sound();
    return 0;
}
