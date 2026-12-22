#include <iostream>
using namespace std;

class Animal {
private:
    virtual void sound() { cout << "Animal sound\n"; }
public:
    void makeSound() { sound(); }
    virtual ~Animal() = default;
};
class Dog : public Animal {
public:
    void sound() override { cout << "Dog barks\n"; }
};
int main() {
    Dog d;
    d.makeSound();
    return 0;
}
