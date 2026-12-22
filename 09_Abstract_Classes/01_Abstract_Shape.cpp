#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
    virtual ~Shape() = default;
};
class Rectangle : public Shape {
public:
    void area() override {
        int length = 10, breadth = 5;
        cout << "Area of Rectangle: " << length * breadth << '\n';
    }
};
int main() {
    Rectangle r;
    Shape* ptr = &r;
    ptr->area();
    // Shape s;  // Cannot instantiate an abstract class.
    return 0;
}
