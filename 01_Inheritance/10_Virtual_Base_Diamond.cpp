// Demonstrate a shared virtual base in diamond inheritance.
// Expected output: 42
#include <iostream>
using namespace std;

class Person {
public:
    int id = 17;
};
class Student : virtual public Person {};
class Worker : virtual public Person {};
class Intern : public Student, public Worker {};
int main() {
    Intern i;
    i.id = 42;
    cout << i.id << '\n';
}
