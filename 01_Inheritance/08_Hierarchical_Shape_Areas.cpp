// Add hierarchical inheritance for area calculation.
// Expected output: 36 18
#include <iostream>
using namespace std;

class Shape {
protected:
    int length = 6;
};
class Square : public Shape {
public:
    int area() const { return length * length; }
};
class Rectangle : public Shape {
public:
    int area() const { return length * 3; }
};
int main() {
    Square s;
    Rectangle r;
    cout << s.area() << ' ' << r.area() << '\n';
}
