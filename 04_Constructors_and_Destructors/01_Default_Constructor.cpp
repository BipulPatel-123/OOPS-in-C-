#include <iostream>
using namespace std;

class Student {
public:
    Student() { cout << "Student constructor called\n"; }
};
int main() {
    Student s;
    return 0;
}
