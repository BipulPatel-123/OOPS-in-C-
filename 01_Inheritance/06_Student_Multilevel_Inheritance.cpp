// Add multilevel student result example.
// Expected output: 12: 95
#include <iostream>
using namespace std;

class Student {
protected:
    int roll = 12;
};
class Exam : public Student {
protected:
    int theory = 70;
    int practical = 25;
};
class Result : public Exam {
public:
    void show() const {
        cout << roll << ": " << theory + practical << '\n';
    }
};
int main() {
    Result r;
    r.show();
}
