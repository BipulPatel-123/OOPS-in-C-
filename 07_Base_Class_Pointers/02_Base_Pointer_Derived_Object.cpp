#include <iostream>
using namespace std;

class Animal {
public:
    void eat() { cout << "Animal is eating\n"; }
};
class Dog : public Animal {
public:
    void bark() { cout << "Dog is barking\n"; }
};
int main() {
    Dog d;
    Animal* ptr = &d;
    ptr->eat();
    // ptr->bark();  // Not accessible via Animal*.
    return 0;
}
