#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() { cout << "Animal makes a sound\n"; }
    virtual ~Animal() = default;
};
class Dog : public Animal {
public:
    void sound() override { cout << "Dog barks\n"; }
};
int main() {
    Dog d;
    Animal* ptr = &d;
    ptr->sound();
    return 0;
}
