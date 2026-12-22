#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound(int x) { cout << "Animal sound: " << x << '\n'; }
    virtual ~Animal() = default;
};
class Dog : public Animal {
public:
    void sound(int x) override { cout << "Dog barks " << x << " times\n"; }
};
int main() {
    Dog d;
    Animal* ptr = &d;
    ptr->sound(3);
    return 0;
}
