#include <iostream>
using namespace std;

class Animal {
public:
    Animal() { cout << "Animal Constructor\n"; }
    virtual ~Animal() { cout << "Animal Destructor\n"; }
};
class Dog : public Animal {
public:
    Dog() { cout << "Dog Constructor\n"; }
    ~Dog() override { cout << "Dog Destructor\n"; }
};
int main() {
    Animal* ptr = new Dog();
    delete ptr;
    return 0;
}
