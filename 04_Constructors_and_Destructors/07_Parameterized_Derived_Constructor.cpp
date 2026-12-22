// Pass constructor arguments to a base class.
// Expected output: 1 2 3
#include <iostream>
using namespace std;

class Point {
protected:
    int x, y;
public:
    Point(int a, int b) : x(a), y(b) {}
};
class Point3D : public Point {
    int z;
public:
    Point3D(int a, int b, int c) : Point(a, b), z(c) {}
    void show() const { cout << x << ' ' << y << ' ' << z << '\n'; }
};
int main() {
    Point3D p(1, 2, 3);
    p.show();
}
