#include <iostream>
using namespace std;

class Animal {
public:
    void sound() { cout << "Animal makes a sound\n"; }
};
class Dog : public Animal {
public:
    void sound() { cout << "Dog barks\n"; }
};
int main() {
    Dog d;
    d.sound();
    // Same-name non-virtual function: this is function hiding.
    return 0;
}
