#include <iostream>
using namespace std;

class Animal {
public:
    Animal() { cout << "Base constructor\n"; }
    ~Animal() { cout << "Base destructor\n"; }
};
class Dog : public Animal {
public:
    Dog() { cout << "Derived constructor\n"; }
    ~Dog() { cout << "Derived destructor\n"; }
};
int main() {
    Dog d;
    return 0;
}
