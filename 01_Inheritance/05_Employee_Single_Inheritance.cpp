// Demonstrate inherited salary data.
// Expected output: 35000
#include <iostream>
using namespace std;

class Employee {
protected:
    int salary;
public:
    Employee(int s) : salary(s) {}
};
class Manager : public Employee {
    int bonus;
public:
    Manager(int s, int b) : Employee(s), bonus(b) {}
    int total() const { return salary + bonus; }
};
int main() {
    Manager m(30000, 5000);
    cout << m.total() << '\n';
}
