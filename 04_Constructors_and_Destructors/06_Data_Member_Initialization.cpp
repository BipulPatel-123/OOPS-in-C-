#include <iostream>
using namespace std;

class Student {
public:
    int roll;
    Student() : roll(101) {}
};
class Result : public Student {
public:
    int marks;
    Result() : marks(90) {}
    void display() {
        cout << "Roll: " << roll << '\n';
        cout << "Marks: " << marks << '\n';
    }
};
int main() {
    Result r;
    r.display();
    return 0;
}
